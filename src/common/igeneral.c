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
#include <unistd.h>
#include <stdlib.h>
#include <stdint.h>
#include "avxcommon.h"
#include "avx2kiinitcheck.h"

unsigned int _pdep_u32(unsigned int a, unsigned int mask)
{
    unsigned int src_pos = 0;
    unsigned int dst = 0;
    for (int i = 0; i < 0x20; i++) {
        unsigned int mask_bit = (mask >> i) & 1U;
        unsigned int data_bit = (a >> src_pos) & 1U;
        dst |= (data_bit & mask_bit) << i;
        src_pos += mask_bit;
    }
    return dst;
}

unsigned __int64 _pdep_u64(unsigned __int64 a, unsigned __int64 mask)
{
    unsigned int src_pos = 0;
    unsigned __int64 dst = 0;
    for (int i = 0; i < 0x40; i++) {
        unsigned __int64 mask_bit = (mask >> i) & 1ULL;
        unsigned __int64 data_bit = (a >> src_pos) & 1ULL;
        dst |= (data_bit & mask_bit) << i;
        src_pos += (unsigned int)mask_bit;
    }
    return dst;
}

unsigned int _pext_u32(unsigned int a, unsigned int mask)
{
    unsigned int dst_pos = 0;
    unsigned int dst = 0;
    for (int i = 0; i < 0x20; i++) {
        unsigned int mask_bit = (mask >> i) & 1U;
        unsigned int data_bit = (a >> i) & 1U;
        dst |= (data_bit & mask_bit) << dst_pos;
        dst_pos += mask_bit;
    }
    return dst;
}

unsigned __int64 _pext_u64(unsigned __int64 a, unsigned __int64 mask)
{
    unsigned int dst_pos = 0;
    unsigned __int64 dst = 0;
    for (int i = 0; i < 0x40; i++) {
        unsigned __int64 mask_bit = (mask >> i) & 1ULL;
        unsigned __int64 data_bit = (a >> i) & 1ULL;
        dst |= (data_bit & mask_bit) << dst_pos;
        dst_pos += (unsigned int)mask_bit;
    }
    return dst;
}

static int avx2ki_is_gather_scatter_scale_valid(int scale)
{
    return scale == 1 || scale == 0x2 || scale == 0x4 || scale == 0x8;
}

static int avx2ki_prefetch_addr_overflows(const void *base_addr, int64_t index, int scale)
{
    int64_t offset;
    int64_t addr;

    if (!avx2ki_is_gather_scatter_scale_valid(scale)) {
        return 1;
    }
    if (__builtin_mul_overflow(index, (int64_t)scale, &offset)) {
        return 1;
    }
    if (__builtin_add_overflow((int64_t)base_addr, offset, &addr)) {
        return 1;
    }
    return 0;
}

static int avx2ki_prefetch_i64x8_addr_overflows(const void *base_addr, __m512i vindex, int scale)
{
    for (int i = 0; i < 0x4; i++) {
        if (avx2ki_prefetch_addr_overflows(base_addr, (int64_t)vgetq_lane_s64(vindex.vect_s64[i], 0), scale) ||
            avx2ki_prefetch_addr_overflows(base_addr, (int64_t)vgetq_lane_s64(vindex.vect_s64[i], 1), scale)) {
            return 1;
        }
    }
    return 0;
}

static int avx2ki_prefetch_s32x4_addr_overflows(const void *base_addr, int32x4_t vindex, int scale)
{
    return avx2ki_prefetch_addr_overflows(base_addr, (int64_t)vgetq_lane_s32(vindex, 0), scale) ||
        avx2ki_prefetch_addr_overflows(base_addr, (int64_t)vgetq_lane_s32(vindex, 1), scale) ||
        avx2ki_prefetch_addr_overflows(base_addr, (int64_t)vgetq_lane_s32(vindex, 2), scale) ||
        avx2ki_prefetch_addr_overflows(base_addr, (int64_t)vgetq_lane_s32(vindex, 3), scale);
}

static int avx2ki_prefetch_i32x16_addr_overflows(const void *base_addr, __m512i vindex, int scale)
{
    for (int i = 0; i < 0x4; i++) {
        if (avx2ki_prefetch_s32x4_addr_overflows(base_addr, vindex.vect_s32[i], scale)) {
            return 1;
        }
    }
    return 0;
}

static int avx2ki_prefetch_i32x8_m512_addr_overflows(const void *base_addr, __m512i vindex, int scale)
{
    for (int i = 0; i < 0x2; i++) {
        if (avx2ki_prefetch_s32x4_addr_overflows(base_addr, vindex.vect_s32[i], scale)) {
            return 1;
        }
    }
    return 0;
}

static int avx2ki_prefetch_i32x8_addr_overflows(const void *base_addr, __m256i vindex, int scale)
{
    for (int i = 0; i < 0x2; i++) {
        if (avx2ki_prefetch_s32x4_addr_overflows(base_addr, vindex.vect_s32[i], scale)) {
            return 1;
        }
    }
    return 0;
}

unsigned int _mm_crc32_u8(unsigned int crc, unsigned char v)
{
    __asm__ __volatile__("crc32cb %w[c], %w[c], %w[v]\n\t" : [ c ] "+r"(crc) : [ v ] "r"(v));
    return crc;
}

unsigned int _mm_crc32_u16(unsigned int crc, unsigned short v)
{
    __asm__ __volatile__("crc32ch %w[c], %w[c], %w[v]\n\t" : [ c ] "+r"(crc) : [ v ] "r"(v));
    return crc;
}

unsigned int _mm_crc32_u32(unsigned int crc, unsigned int v)
{
    __asm__ __volatile__("crc32cw %w[c], %w[c], %w[v]\n\t" : [ c ] "+r"(crc) : [ v ] "r"(v));
    return crc;
}

unsigned __int64 _mm_crc32_u64(unsigned __int64 crc, unsigned __int64 v)
{
    __asm__ __volatile__("crc32cx %w[c], %w[c], %x[v]\n\t" : [ c ] "+r"(crc) : [ v ] "r"(v));
    return crc;
}

unsigned __int32 _castf32_u32(float a)
{
    unsigned __int32 res;
    __asm__ __volatile__("\n\t" : "=r"(res) : "0"(a));
    return res;
}

float _castu32_f32(unsigned __int32 a)
{
    float res;
    __asm__ __volatile__("\n\t" : "=r"(res) : "0"(a));
    return res;
}

unsigned __int64 _castf64_u64(double a)
{
    unsigned __int64 res;
    __asm__ __volatile__("\n\t" : "=r"(res) : "0"(a));
    return res;
}

double _castu64_f64(unsigned __int64 a)
{
    double res;
    __asm__ __volatile__("\n\t" : "=r"(res) : "0"(a));
    return res;
}

void _mm_stream_si32(int *mem_addr, int a)
{
    *mem_addr = a;
}

void _mm_stream_si64(__int64 *mem_addr, __int64 a)
{
    *mem_addr = a;
}

__m128i _mm_stream_load_si128(__m128i *mem_addr)
{
    return *mem_addr;
}

void _mm_stream_pi(__m64 *mem_addr, __m64 a)
{
    *mem_addr = a;
}

void _mm_prefetch(char const * p, int i)
{
    if (i == 1) {
        __asm__ __volatile__("prfm pldl1keep, %a0  \n\t" ::"p"(p));
    } else if (i == 0x2) {
        __asm__ __volatile__("prfm pldl2keep, %a0  \n\t" ::"p"(p));
    } else if (i == 0x3) {
        __asm__ __volatile__("prfm pldl3keep, %a0  \n\t" ::"p"(p));
    }
}

void _MM_SET_EXCEPTION_MASK(unsigned int a)
{
    int v = a & 0x9f00;
    unsigned int tmp;
    tmp = GET_FPCR();
    tmp = (tmp & 0xffff60ff) | v;
    SET_FPCR(tmp);
}

void _MM_SET_EXCEPTION_STATE(unsigned int a)
{
    int v = a & 0x9f;
    unsigned int tmp;
    tmp = GET_FPCR();
    tmp = (tmp & 0xffffff60) | v;
    SET_FPCR(tmp);
}

void _MM_SET_FLUSH_ZERO_MODE(unsigned int a)
{
    int v = a & 0x1000000;
    unsigned int tmp;
    tmp = GET_FPCR();
    tmp = (tmp & 0xfeffffff) | v;
    SET_FPCR(tmp);
}

void _MM_SET_ROUNDING_MODE(unsigned int a)
{
    int v = a & 0xc00000;
    unsigned int tmp;
    tmp = GET_FPCR();
    tmp = (tmp & 0xff3fffff) | v;
    SET_FPCR(tmp);
}

void _MM_SET_DENORMALS_ZERO_MODE(unsigned int flag)
{
    union {
        FPCRRegisterBitfield field;
        uint32_t value;
    } r;

    r.value = GET_FPCR();
    r.field.bit24 = (flag & _MM_DENORMALS_ZERO_MASK) == _MM_DENORMALS_ZERO_ON;
    SET_FPCR(r.value);
}

unsigned int _MM_GET_EXCEPTION_MASK()
{
    int a = GET_FPCR();
    int bit8, bit15;

    bit8 = (a & 0x100) >> 0x8;
    bit15 = (a & 0x8000) >> 0xF;
    a = a & 0x1e00; // clear bit8 bit15
    a = a | (bit8 << 0x7) | (bit15 << 0x8);
    return a;
}

unsigned int _MM_GET_EXCEPTION_STATE()
{
    int a = GET_FPCR();
    int bit0, bit7;
    bit0 = a & 1;
    bit7 = (a & 0x80) >> 0x7;
    a = (a & 0x3f) << 1;
    a = a | (bit7 << 1) | bit0;
    return a;
}

unsigned int _MM_GET_FLUSH_ZERO_MODE()
{
    int a = GET_FPCR();
    int bit24;
    bit24 = (a & 0x1000000) >> 0x18;
    return bit24 << 0xF; // arm round mod if bit24, x86 is bit15
}

unsigned int _MM_GET_ROUNDING_MODE()
{
    int a = GET_FPCR();
    a = a & 0xc00000;
    return a >> 0x9;
}

unsigned int _MM_GET_DENORMALS_ZERO_MODE(void)
{
    union {
        FPCRRegisterBitfield field;
        uint32_t value;
    } r;
    r.value = GET_FPCR();
    return r.field.bit24 ? _MM_DENORMALS_ZERO_ON : _MM_DENORMALS_ZERO_OFF;
}

void _mm512_prefetch_i64scatter_ps(void *base_addr, __m512i vindex, int scale, int hint)
{
    int64_t addr[0x8];

    if (avx2ki_prefetch_i64x8_addr_overflows(base_addr, vindex, scale)) {
        return;
    }
    addr[0] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0], 0) * scale;
    addr[1] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0], 1) * scale;
    addr[0x2] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[1], 0) * scale;
    addr[0x3] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[1], 1) * scale;
    addr[0x4] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0x2], 0) * scale;
    addr[0x5] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0x2], 1) * scale;
    addr[0x6] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0x3], 0) * scale;
    addr[0x7] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0x3], 1) * scale;

    if (hint == _MM_HINT_T0) {
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[1]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0x2]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0x3]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0x4]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0x5]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0x6]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0x7]));
    } else if (hint == _MM_HINT_T1) {
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[1]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0x2]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0x3]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0x4]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0x5]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0x6]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0x7]));
    }
}

void _mm512_prefetch_i64scatter_pd(void *base_addr, __m512i vindex, int scale, int hint)
{
    int64_t addr[0x8];

    if (avx2ki_prefetch_i64x8_addr_overflows(base_addr, vindex, scale)) {
        return;
    }
    addr[0] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0], 0) * scale;
    addr[1] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0], 1) * scale;
    addr[0x2] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[1], 0) * scale;
    addr[0x3] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[1], 1) * scale;
    addr[0x4] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0x2], 0) * scale;
    addr[0x5] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0x2], 1) * scale;
    addr[0x6] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0x3], 0) * scale;
    addr[0x7] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0x3], 1) * scale;

    if (hint == _MM_HINT_T0) {
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[1]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0x2]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0x3]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0x4]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0x5]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0x6]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0x7]));
    } else if (hint == _MM_HINT_T1) {
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[1]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0x2]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0x3]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0x4]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0x5]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0x6]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0x7]));
    }
}

void _mm512_prefetch_i64gather_ps(__m512i vindex, void const * base_addr, int scale, int hint)
{
    int64_t addr[0x8];

    if (avx2ki_prefetch_i64x8_addr_overflows(base_addr, vindex, scale)) {
        return;
    }
    addr[0] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0], 0) * scale;
    addr[1] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0], 1) * scale;
    addr[0x2] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[1], 0) * scale;
    addr[0x3] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[1], 1) * scale;
    addr[0x4] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0x2], 0) * scale;
    addr[0x5] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0x2], 1) * scale;
    addr[0x6] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0x3], 0) * scale;
    addr[0x7] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0x3], 1) * scale;

    if (hint == _MM_HINT_T0) {
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[1]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0x2]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0x3]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0x4]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0x5]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0x6]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0x7]));
    } else if (hint == _MM_HINT_T1) {
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[1]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0x2]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0x3]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0x4]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0x5]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0x6]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0x7]));
    }
}

void _mm512_prefetch_i64gather_pd(__m512i vindex, void const * base_addr, int scale, int hint)
{
    int64_t addr[0x8];

    if (avx2ki_prefetch_i64x8_addr_overflows(base_addr, vindex, scale)) {
        return;
    }
    addr[0] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0], 0) * scale;
    addr[1] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0], 1) * scale;
    addr[0x2] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[1], 0) * scale;
    addr[0x3] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[1], 1) * scale;
    addr[0x4] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0x2], 0) * scale;
    addr[0x5] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0x2], 1) * scale;
    addr[0x6] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0x3], 0) * scale;
    addr[0x7] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0x3], 1) * scale;

    if (hint == _MM_HINT_T0) {
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[1]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0x2]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0x3]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0x4]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0x5]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0x6]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0x7]));
    } else if (hint == _MM_HINT_T1) {
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[1]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0x2]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0x3]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0x4]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0x5]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0x6]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0x7]));
    }
}

void _mm512_prefetch_i32scatter_ps(void *base_addr, __m512i vindex, int scale, int hint)
{
    int64_t addr[0x10];

    if (avx2ki_prefetch_i32x16_addr_overflows(base_addr, vindex, scale)) {
        return;
    }
    addr[0] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 0) * scale;
    addr[1] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 1) * scale;
    addr[0x2] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 0x2) * scale;
    addr[0x3] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 0x3) * scale;
    addr[0x4] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 0) * scale;
    addr[0x5] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 1) * scale;
    addr[0x6] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 0x2) * scale;
    addr[0x7] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 0x3) * scale;
    addr[0x8] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x2], 0) * scale;
    addr[0x9] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x2], 1) * scale;
    addr[0xA] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x2], 0x2) * scale;
    addr[0xB] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x2], 0x3) * scale;
    addr[0xC] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x3], 0) * scale;
    addr[0xD] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x3], 1) * scale;
    addr[0xE] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x3], 0x2) * scale;
    addr[0xF] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x3], 0x3) * scale;

    if (hint == _MM_HINT_T0) {
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[1]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0x2]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0x3]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0x4]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0x5]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0x6]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0x7]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0x8]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0x9]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0xA]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0xB]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0xC]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0xD]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0xE]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0xF]));
    } else if (hint == _MM_HINT_T1) {
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[1]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0x2]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0x3]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0x4]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0x5]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0x6]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0x7]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0x8]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0x9]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0xA]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0xB]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0xC]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0xD]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0xE]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0xF]));
    }
}

void _mm512_prefetch_i32scatter_pd(void *base_addr, __m256i vindex, int scale, int hint)
{
    int64_t addr[0x8];

    if (avx2ki_prefetch_i32x8_addr_overflows(base_addr, vindex, scale)) {
        return;
    }
    addr[0] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 0) * scale;
    addr[1] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 1) * scale;
    addr[0x2] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 0x2) * scale;
    addr[0x3] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 0x3) * scale;
    addr[0x4] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 0) * scale;
    addr[0x5] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 1) * scale;
    addr[0x6] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 0x2) * scale;
    addr[0x7] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 0x3) * scale;

    if (hint == _MM_HINT_T0) {
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[1]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0x2]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0x3]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0x4]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0x5]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0x6]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0x7]));
    } else if (hint == _MM_HINT_T1) {
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[1]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0x2]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0x3]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0x4]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0x5]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0x6]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0x7]));
    }
}

void _mm512_prefetch_i32gather_ps(__m512i vindex, void const * base_addr, int scale, int hint)
{
    int64_t addr[0x10];
    if (avx2ki_prefetch_i32x16_addr_overflows(base_addr, vindex, scale)) {
        return;
    }
    addr[0] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 0) * scale;
    addr[1] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 1) * scale;
    addr[0x2] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 0x2) * scale;
    addr[0x3] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 0x3) * scale;
    addr[0x4] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 0) * scale;
    addr[0x5] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 1) * scale;
    addr[0x6] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 0x2) * scale;
    addr[0x7] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 0x3) * scale;
    addr[0x8] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x2], 0) * scale;
    addr[0x9] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x2], 1) * scale;
    addr[0xA] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x2], 0x2) * scale;
    addr[0xB] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x2], 0x3) * scale;
    addr[0xC] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x3], 0) * scale;
    addr[0xD] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x3], 1) * scale;
    addr[0xE] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x3], 0x2) * scale;
    addr[0xF] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x3], 0x3) * scale;
    if (hint == _MM_HINT_T0) {
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[1]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0x2]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0x3]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0x4]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0x5]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0x6]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0x7]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0x8]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0x9]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0xA]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0xB]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0xC]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0xD]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0xE]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0xF]));
    } else if (hint == _MM_HINT_T1) {
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[1]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0x2]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0x3]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0x4]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0x5]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0x6]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0x7]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0x8]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0x9]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0xA]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0xB]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0xC]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0xD]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0xE]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0xF]));
    }
}

void _mm512_prefetch_i32gather_pd(__m256i vindex, void const * base_addr, int scale, int hint)
{
    int64_t addr[0x8];

    if (avx2ki_prefetch_i32x8_addr_overflows(base_addr, vindex, scale)) {
        return;
    }
    addr[0] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 0) * scale;
    addr[1] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 1) * scale;
    addr[0x2] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 0x2) * scale;
    addr[0x3] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 0x3) * scale;
    addr[0x4] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 0) * scale;
    addr[0x5] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 1) * scale;
    addr[0x6] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 0x2) * scale;
    addr[0x7] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 0x3) * scale;

    if (hint == _MM_HINT_T0) {
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[1]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0x2]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0x3]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0x4]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0x5]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0x6]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0x7]));
    } else if (hint == _MM_HINT_T1) {
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[1]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0x2]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0x3]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0x4]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0x5]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0x6]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0x7]));
    }
}

void _mm512_prefetch_i32extscatter_ps(void *base_addr, __m512i vindex, _MM_UPCONV_PS_ENUM conv, int scale,
    int hint)
{
    (void)conv;
    int64_t addr[0x10];

    if (avx2ki_prefetch_i32x16_addr_overflows(base_addr, vindex, scale)) {
        return;
    }
    addr[0] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 0) * scale;
    addr[1] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 1) * scale;
    addr[0x2] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 0x2) * scale;
    addr[0x3] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 0x3) * scale;
    addr[0x4] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 0) * scale;
    addr[0x5] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 1) * scale;
    addr[0x6] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 0x2) * scale;
    addr[0x7] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 0x3) * scale;
    addr[0x8] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x2], 0) * scale;
    addr[0x9] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x2], 1) * scale;
    addr[0xA] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x2], 0x2) * scale;
    addr[0xB] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x2], 0x3) * scale;
    addr[0xC] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x3], 0) * scale;
    addr[0xD] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x3], 1) * scale;
    addr[0xE] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x3], 0x2) * scale;
    addr[0xF] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x3], 0x3) * scale;

    if (hint == _MM_HINT_T0) {
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[1]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0x2]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0x3]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0x4]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0x5]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0x6]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0x7]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0x8]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0x9]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0xA]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0xB]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0xC]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0xD]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0xE]));
        __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[0xF]));
    } else if (hint == _MM_HINT_T1) {
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[1]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0x2]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0x3]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0x4]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0x5]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0x6]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0x7]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0x8]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0x9]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0xA]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0xB]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0xC]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0xD]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0xE]));
        __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[0xF]));
    }
}

void _mm512_prefetch_i32extgather_ps(__m512i vindex, void const *base_addr,
    _MM_UPCONV_PS_ENUM conv, int scale, int hint)
{
    (void)conv;
    int64_t addr[0x10];

    if (avx2ki_prefetch_i32x16_addr_overflows(base_addr, vindex, scale)) {
        return;
    }
    addr[0] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 0) * scale;
    addr[1] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 1) * scale;
    addr[0x2] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 0x2) * scale;
    addr[0x3] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 0x3) * scale;
    addr[0x4] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 0) * scale;
    addr[0x5] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 1) * scale;
    addr[0x6] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 0x2) * scale;
    addr[0x7] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 0x3) * scale;
    addr[0x8] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x2], 0) * scale;
    addr[0x9] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x2], 1) * scale;
    addr[0xA] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x2], 0x2) * scale;
    addr[0xB] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x2], 0x3) * scale;
    addr[0xC] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x3], 0) * scale;
    addr[0xD] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x3], 1) * scale;
    addr[0xE] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x3], 0x2) * scale;
    addr[0xF] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x3], 0x3) * scale;

    if (hint == _MM_HINT_T0) {
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[1]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0x2]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0x3]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0x4]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0x5]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0x6]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0x7]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0x8]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0x9]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0xA]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0xB]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0xC]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0xD]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0xE]));
        __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[0xF]));
    } else if (hint == _MM_HINT_T1) {
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[1]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0x2]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0x3]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0x4]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0x5]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0x6]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0x7]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0x8]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0x9]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0xA]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0xB]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0xC]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0xD]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0xE]));
        __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[0xF]));
    }
}

void _mm512_mask_prefetch_i64scatter_ps(void *base_addr, __mmask16 k, __m512i vindex, int scale, int hint)
{
    int i;
    int64_t addr[0x8];

    if (avx2ki_prefetch_i64x8_addr_overflows(base_addr, vindex, scale)) {
        return;
    }
    addr[0] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0], 0) * scale;
    addr[1] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0], 1) * scale;
    addr[0x2] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[1], 0) * scale;
    addr[0x3] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[1], 1) * scale;
    addr[0x4] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0x2], 0) * scale;
    addr[0x5] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0x2], 1) * scale;
    addr[0x6] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0x3], 0) * scale;
    addr[0x7] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0x3], 1) * scale;

    if (hint == _MM_HINT_T0) {
        for (i = 0; i < 0x8; i++) {
            if (k & 1) {
                __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[i]));
            }
            k = k >> 1;
        }
    } else if (hint == _MM_HINT_T1) {
        for (i = 0; i < 0x8; i++) {
            if (k & 1) {
                __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[i]));
            }
            k = k >> 1;
        }
    }
}

void _mm512_mask_prefetch_i64scatter_pd(void *base_addr, __mmask8 k, __m512i vindex, int scale, int hint)
{
    int i;
    int64_t addr[0x8];

    if (avx2ki_prefetch_i64x8_addr_overflows(base_addr, vindex, scale)) {
        return;
    }
    addr[0] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0], 0) * scale;
    addr[1] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0], 1) * scale;
    addr[0x2] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[1], 0) * scale;
    addr[0x3] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[1], 1) * scale;
    addr[0x4] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0x2], 0) * scale;
    addr[0x5] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0x2], 1) * scale;
    addr[0x6] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0x3], 0) * scale;
    addr[0x7] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0x3], 1) * scale;

    if (hint == _MM_HINT_T0) {
        for (i = 0; i < 0x8; i++) {
            if (k & 1) {
                __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[i]));
            }
            k = k >> 1;
        }
    } else if (hint == _MM_HINT_T1) {
        for (i = 0; i < 0x8; i++) {
            if (k & 1) {
                __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[i]));
            }
            k = k >> 1;
        }
    }
}

void _mm512_mask_prefetch_i64gather_ps(__m512i vindex, __mmask8 k, void const * base_addr, int scale, int hint)
{
    int i;
    int64_t addr[0x8];

    if (avx2ki_prefetch_i64x8_addr_overflows(base_addr, vindex, scale)) {
        return;
    }
    addr[0] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0], 0) * scale;
    addr[1] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0], 1) * scale;
    addr[0x2] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[1], 0) * scale;
    addr[0x3] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[1], 1) * scale;
    addr[0x4] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0x2], 0) * scale;
    addr[0x5] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0x2], 1) * scale;
    addr[0x6] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0x3], 0) * scale;
    addr[0x7] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0x3], 1) * scale;

    if (hint == _MM_HINT_T0) {
        for (i = 0; i < 0x8; i++) {
            if (k & 1) {
                __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[i]));
            }
            k = k >> 1;
        }
    } else if (hint == _MM_HINT_T1) {
        for (i = 0; i < 0x8; i++) {
            if (k & 1) {
                __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[i]));
            }
            k = k >> 1;
        }
    }
}

void _mm512_mask_prefetch_i64gather_pd(__m512i vindex, __mmask8 k, void const * base_addr, int scale, int hint)
{
    int i;
    int64_t addr[0x8];

    if (avx2ki_prefetch_i64x8_addr_overflows(base_addr, vindex, scale)) {
        return;
    }
    addr[0] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0], 0) * scale;
    addr[1] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0], 1) * scale;
    addr[0x2] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[1], 0) * scale;
    addr[0x3] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[1], 1) * scale;
    addr[0x4] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0x2], 0) * scale;
    addr[0x5] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0x2], 1) * scale;
    addr[0x6] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0x3], 0) * scale;
    addr[0x7] = (int64_t)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64[0x3], 1) * scale;

    if (hint == _MM_HINT_T0) {
        for (i = 0; i < 0x8; i++) {
            if (k & 1) {
                __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[i]));
            }
            k = k >> 1;
        }
    } else if (hint == _MM_HINT_T1) {
        for (i = 0; i < 0x8; i++) {
            if (k & 1) {
                __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[i]));
            }
            k = k >> 1;
        }
    }
}

void _mm512_mask_prefetch_i32scatter_ps(void *base_addr, __mmask16 k, __m512i vindex, int scale, int hint)
{
    int i;
    int64_t addr[0x10];

    if (avx2ki_prefetch_i32x16_addr_overflows(base_addr, vindex, scale)) {
        return;
    }
    addr[0] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 0) * scale;
    addr[1] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 1) * scale;
    addr[0x2] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 0x2) * scale;
    addr[0x3] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 0x3) * scale;
    addr[0x4] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 0) * scale;
    addr[0x5] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 1) * scale;
    addr[0x6] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 0x2) * scale;
    addr[0x7] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 0x3) * scale;
    addr[0x8] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x2], 0) * scale;
    addr[0x9] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x2], 1) * scale;
    addr[0xA] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x2], 0x2) * scale;
    addr[0xB] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x2], 0x3) * scale;
    addr[0xC] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x3], 0) * scale;
    addr[0xD] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x3], 1) * scale;
    addr[0xE] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x3], 0x2) * scale;
    addr[0xF] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x3], 0x3) * scale;

    if (hint == _MM_HINT_T0) {
        for (i = 0; i < 0x10; i++) {
            if (k & 1) {
                __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[i]));
            }
            k = k >> 1;
        }
    } else if (hint == _MM_HINT_T1) {
        for (i = 0; i < 0x10; i++) {
            if (k & 1) {
                __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[i]));
            }
            k = k >> 1;
        }
    }
}

void _mm512_mask_prefetch_i32scatter_pd(void *base_addr, __mmask8 k, __m256i vindex, int scale, int hint)
{
    int i;
    int64_t addr[0x8];

    if (avx2ki_prefetch_i32x8_addr_overflows(base_addr, vindex, scale)) {
        return;
    }
    addr[0] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 0) * scale;
    addr[1] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 1) * scale;
    addr[0x2] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 0x2) * scale;
    addr[0x3] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 0x3) * scale;
    addr[0x4] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 0) * scale;
    addr[0x5] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 1) * scale;
    addr[0x6] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 0x2) * scale;
    addr[0x7] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 0x3) * scale;

    if (hint == _MM_HINT_T0) {
        for (i = 0; i < 0x8; i++) {
            if (k & 1) {
                __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[i]));
            }
            k = k >> 1;
        }
    } else if (hint == _MM_HINT_T1) {
        for (i = 0; i < 0x8; i++) {
            if (k & 1) {
                __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[i]));
            }
            k = k >> 1;
        }
    }
}

void _mm512_mask_prefetch_i32gather_ps(__m512i vindex, __mmask16 k, void const * base_addr, int scale, int hint)
{
    int i;
    int64_t addr[0x10];

    if (avx2ki_prefetch_i32x16_addr_overflows(base_addr, vindex, scale)) {
        return;
    }
    addr[0] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 0) * scale;
    addr[1] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 1) * scale;
    addr[0x2] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 0x2) * scale;
    addr[0x3] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 0x3) * scale;
    addr[0x4] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 0) * scale;
    addr[0x5] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 1) * scale;
    addr[0x6] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 0x2) * scale;
    addr[0x7] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 0x3) * scale;
    addr[0x8] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x2], 0) * scale;
    addr[0x9] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x2], 1) * scale;
    addr[0xA] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x2], 0x2) * scale;
    addr[0xB] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x2], 0x3) * scale;
    addr[0xC] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x3], 0) * scale;
    addr[0xD] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x3], 1) * scale;
    addr[0xE] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x3], 0x2) * scale;
    addr[0xF] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x3], 0x3) * scale;

    if (hint == _MM_HINT_T0) {
        for (i = 0; i < 0x10; i++) {
            if (k & 1) {
                __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[i]));
            }
            k = k >> 1;
        }
    } else if (hint == _MM_HINT_T1) {
        for (i = 0; i < 0x10; i++) {
            if (k & 1) {
                __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[i]));
            }
            k = k >> 1;
        }
    }
}

void _mm512_mask_prefetch_i32gather_pd(__m512i vindex, __mmask16 k, void const * base_addr, int scale, int hint)
{
    int i;
    int64_t addr[0x8];

    if (avx2ki_prefetch_i32x8_m512_addr_overflows(base_addr, vindex, scale)) {
        return;
    }
    addr[0] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 0) * scale;
    addr[1] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 1) * scale;
    addr[0x2] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 0x2) * scale;
    addr[0x3] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 0x3) * scale;
    addr[0x4] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 0) * scale;
    addr[0x5] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 1) * scale;
    addr[0x6] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 0x2) * scale;
    addr[0x7] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 0x3) * scale;

    if (hint == _MM_HINT_T0) {
        for (i = 0; i < 0x8; i++) {
            if (k & 1) {
                __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[i]));
            }
            k = k >> 1;
        }
    } else if (hint == _MM_HINT_T1) {
        for (i = 0; i < 0x8; i++) {
            if (k & 1) {
                __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[i]));
            }
            k = k >> 1;
        }
    }
}

void _mm512_mask_prefetch_i32extscatter_ps(void *base_addr, __m512i vindex, int conv, __mmask16 k, int scale, int hint)
{
    (void)conv;
    int i;
    int64_t addr[0x10];

    if (avx2ki_prefetch_i32x16_addr_overflows(base_addr, vindex, scale)) {
        return;
    }
    addr[0] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 0) * scale;
    addr[1] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 1) * scale;
    addr[0x2] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 0x2) * scale;
    addr[0x3] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 0x3) * scale;
    addr[0x4] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 0) * scale;
    addr[0x5] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 1) * scale;
    addr[0x6] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 0x2) * scale;
    addr[0x7] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 0x3) * scale;
    addr[0x8] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x2], 0) * scale;
    addr[0x9] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x2], 1) * scale;
    addr[0xA] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x2], 0x2) * scale;
    addr[0xB] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x2], 0x3) * scale;
    addr[0xC] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x3], 0) * scale;
    addr[0xD] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x3], 1) * scale;
    addr[0xE] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x3], 0x2) * scale;
    addr[0xF] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x3], 0x3) * scale;

    if (hint == _MM_HINT_T0) {
        for (i = 0; i < 0x10; i++) {
            if (k & 1) {
                __asm__ __volatile__("prfm pstl1keep, %a0 \n\t" ::"p"(addr[i]));
            }
            k = k >> 1;
        }
    } else if (hint == _MM_HINT_T1) {
        for (i = 0; i < 0x10; i++) {
            if (k & 1) {
                __asm__ __volatile__("prfm pstl2keep, %a0 \n\t" ::"p"(addr[i]));
            }
            k = k >> 1;
        }
    }
}

void _mm512_mask_prefetch_i32extgather_ps(__m512i vindex, __mmask16 k, void const * base_addr, int scale, int hint)
{
    int i;
    int64_t addr[0x10];

    if (avx2ki_prefetch_i32x16_addr_overflows(base_addr, vindex, scale)) {
        return;
    }
    addr[0] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 0) * scale;
    addr[1] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 1) * scale;
    addr[0x2] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 0x2) * scale;
    addr[0x3] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0], 0x3) * scale;
    addr[0x4] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 0) * scale;
    addr[0x5] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 1) * scale;
    addr[0x6] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 0x2) * scale;
    addr[0x7] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[1], 0x3) * scale;
    addr[0x8] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x2], 0) * scale;
    addr[0x9] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x2], 1) * scale;
    addr[0xA] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x2], 0x2) * scale;
    addr[0xB] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x2], 0x3) * scale;
    addr[0xC] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x3], 0) * scale;
    addr[0xD] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x3], 1) * scale;
    addr[0xE] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x3], 0x2) * scale;
    addr[0xF] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32[0x3], 0x3) * scale;
    if (hint == _MM_HINT_T0) {
        for (i = 0; i < 0x10; i++) {
            if (k & 1) {
                __asm__ __volatile__("prfm pldl1keep, %a0 \n\t" ::"p"(addr[i]));
            }
            k = k >> 1;
        }
    } else if (hint == _MM_HINT_T1) {
        for (i = 0; i < 0x10; i++) {
            if (k & 1) {
                __asm__ __volatile__("prfm pldl2keep, %a0 \n\t" ::"p"(addr[i]));
            }
            k = k >> 1;
        }
    }
}

void _mm_delay_64(unsigned __int64 r1)
{
    usleep(r1);
}

void _mm_delay_32(unsigned int r1)
{
    usleep(r1);
}

void _mm_clwb(void const * p)
{
    __asm__ __volatile__("mov x0, %[a]  \n\t"
        "DC CIVAC, x0  \n\t"
        :
        : [ a ] "r"(p));
}

void _mm_clflushopt(void const * p)
{
    __asm__ __volatile__("mov x0, %[a]	\n\t"
        "DC CIVAC, x0 	\n\t"
        :
        : [ a ] "r"(p));
}

void _mm_clflush(void const * p)
{
    __asm__ __volatile__("mov x0, %[a]	\n\t"
        "DC CIVAC, x0 	\n\t"
        :
        : [ a ] "r"(p));
}

__mmask16 _mm512_kandnr(__mmask16 k1, __mmask16 k2)
{
    return (~k2) & k1;
}

__mmask16 _mm512_kextract_64(__int64 a, const int b)
{
    __mmask16 res = (__mmask16)(a >> (0x30 - 0x10 * (b & 0x03)));
    return res;
}

__mmask16 _mm512_kswapb(__mmask16 k1, __mmask16 k2)
{
    __mmask16 res = (k2 << 0x8) | (k1 >> 0x8);
    return res;
}

__mmask16 _mm512_kmerge2l1h(__mmask16 k1, __mmask16 k2)
{
    return _mm512_kswapb(k1, k2);
}

unsigned __int64 _rotl64(unsigned __int64 a, const int shift)
{
    unsigned int res;
    __asm__ __volatile__("ror %[dst], %[src], %[shift]      \n\t"
        : [ dst ] "=r"(res)
        : [ src ] "r"(a), [ shift ] "r"(0x40 - (shift & 0x3F)));
    return res;
}

unsigned __int64 _rotr64(unsigned __int64 a, const int shift)
{
    unsigned __int64 res;
    __asm__ __volatile__("ror %[dst], %[src], %[shift]    \n\t"
        : [ dst ] "=r"(res)
        : [ src ] "r"(a), [ shift ] "r"(shift & 0x3F));
    return res;
}

int _mm_tzcnti_32(int a, unsigned int x)
{
    int32_t res;

    if (a < 0) {
        a = 0;
    }

    if (a > 0x1F) {
        res = 0x20;
    } else {
        res = __builtin_ctz((x >> a) | (0xffffffff << (0x20 - a)));
    }

    return res;
}

__int64 _mm_tzcnti_64(__int64 a, unsigned __int64 x)
{
    int64_t res;

    if (a < 0) {
        a = 0;
    }

    if (a > 0x40) {
        res = 0x40;
    } else {
        res = __builtin_ctzl((x >> a) | (0xffffffffffffffff << (0x40 - a)));
    }

    return res;
}

void _directstoreu_u32(void *dst, unsigned int val)
{
    unsigned int *tmp;
    tmp = (unsigned int *)dst;
    *tmp = val;
}

void _directstoreu_u64(void *dst, unsigned __int64 val)
{
    uint64_t *tmp;
    tmp = (uint64_t *)dst;
    *tmp = val;
}

__m128 _mm512_extractf32x4_ps(__m512 a, const int imm8)
{
    return a.vect_f128[imm8 & 0x3];
}

__m128d _mm512_extractf64x2_pd(__m512d a, const int imm8)
{
    return a.vect_f128[imm8 & 0x3];
}

__m128i _mm256_extracti32x4_epi32(__m256i a, const int imm8)
{
    return a.vect_i128[imm8 & 0x1];
}

unsigned int _cvtmask8_u32(__mmask8 a)
{
    return a;
}

unsigned int _cvtmask16_u32(__mmask16 a)
{
    return a;
}

unsigned int _cvtmask32_u32(__mmask32 a)
{
    return a;
}

unsigned __int64 _cvtmask64_u64(__mmask64 a)
{
    return a;
}

unsigned int _andn_u32(unsigned int a, unsigned int b)
{
    unsigned int res;
    res = (~a) & b;
    return res;
}

unsigned __int64 _andn_u64(unsigned __int64 a, unsigned __int64 b)
{
    unsigned __int64 res;
    res = (~a) & b;
    return res;
}

__mmask8 _kxor_mask8(__mmask8 a, __mmask8 b)
{
    return (a ^ b);
}

__mmask16 _kxor_mask16(__mmask16 a, __mmask16 b)
{
    return (a ^ b);
}

__mmask32 _kxor_mask32(__mmask32 a, __mmask32 b)
{
    return (a ^ b);
}

__mmask64 _kxor_mask64(__mmask64 a, __mmask64 b)
{
    return (a ^ b);
}

unsigned int _lzcnt_u32(unsigned int a)
{
    unsigned int res = 0;
    __asm__ __volatile__("clz %w[dst], %w[src]       \n\t" : [ dst ] "+r"(res) : [ src ] "r"(a));
    return res;
}

unsigned __int64 _lzcnt_u64(unsigned __int64 a)
{
    unsigned __int64 res = 0;
    __asm__ __volatile__("clz %[dst], %[src]       \n\t" : [ dst ] "+r"(res) : [ src ] "r"(a));
    return res;
}

unsigned int _rotl(unsigned int a, const int shift)
{
    unsigned int res = 0;
    __asm__ __volatile__("ror %w[dst], %w[src], %w[shift]        \n\t"
        : [ dst ] "=r"(res)
        : [ src ] "r"(a), [ shift ] "r"(0x20 - (shift & 0x1F)));
    return res;
}

unsigned int _rotr(unsigned int a, const int shift)
{
    unsigned int res = 0;
    __asm__ __volatile__("ror %w[dst], %w[src], %w[shift]    \n\t"
        : [ dst ] "=r"(res)
        : [ src ] "r"(a), [ shift ] "r"(shift & 0x1F));
    return res;
}

unsigned short _rotwl(unsigned short a, const int shift)
{
    unsigned int res = 0;
    unsigned int mul = 0x10000;
    __asm__ __volatile__("madd w0, %w[src], %w[mul], %w[src] \n\t"
        "ror %w[dst], w0, %w[shift]    \n\t"
        : [ dst ] "=r"(res)
        : [ src ] "r"(a), [ mul ] "r"(mul), [ shift ] "r"(0x10 - (shift & 0xF))
        : "w0");
    return (res & 0xFFFF);
}

unsigned short _rotwr(unsigned short a, const int shift)
{
    unsigned int res = 0;
    unsigned int mul = 0x10000;
    __asm__ __volatile__("madd w0, %w[src], %w[mul], %w[src] \n\t"
        "ror %w[dst], w0, %w[shift]    \n\t"
        : [ dst ] "=r"(res)
        : [ src ] "r"(a), [ mul ] "r"(mul), [ shift ] "r"(shift & 0xF)
        : "w0");
    return (res & 0xFFFF);
}

__m256i _mm256_broadcast_i32x4(__m128i a)
{
    __m256i res;
    res.vect_u32[0] = a.vect_u32;
    res.vect_u32[1] = a.vect_u32;
    return res;
}

__m256i _mm256_broadcast_i64x2(__m128i a)
{
    __m256i res;
    res.vect_u64[0] = a.vect_u64;
    res.vect_u64[1] = a.vect_u64;
    return res;
}

__m256d _mm256_castpd128_pd256(__m128d a)
{
    __m256d res;
    res.vect_f128[0] = a;
    return res;
}

__m128d _mm256_castpd256_pd128(__m256d a)
{
    return a.vect_f128[0];
}

__m256 _mm256_castps128_ps256(__m128 a)
{
    __m256 res = _mm256_setzero_ps();
    res.vect_f128[0] = a;
    return res;
}

__m128 _mm256_castps256_ps128(__m256 a)
{
    return a.vect_f128[0];
}

__m256i _mm256_castsi128_si256(__m128i a)
{
    __m256i res = _mm256_setzero_si256();
    res.vect_s32[0] = a.vect_s32;
    return res;
}

__m128i _mm256_castsi256_si128(__m256i a)
{
    __m128i ret;
    ret.vect_s32 = a.vect_s32[0];
    return ret;
}

__m128i _mm256_extractf128_si256(__m256i a, const int imm8)
{
    return a.vect_i128[imm8 & 0x1];
}

__m128 _mm256_extractf32x4_ps(__m256 a, const int imm8)
{
    return a.vect_f128[imm8 & 0x1];
}

__m128d _mm256_extractf64x2_pd(__m256d a, const int imm8)
{
    return a.vect_f128[imm8 & 0x1];
}

__m256i _mm256_insertf128_si256(__m256i a, __m128i b, int imm8)
{
    a.vect_i128[imm8 & 0x1] = b;
    return a;
}

__m256 _mm256_insertf32x4(__m256 a, __m128 b, int imm8)
{
    a.vect_f128[imm8 & 0x1] = b;
    return a;
}

__m256i _mm256_inserti32x4(__m256i a, __m128i b, int imm8)
{
    a.vect_i128[imm8 & 0x1] = b;
    return a;
}

__m512 _mm512_insertf32x4(__m512 a, __m128 b, int imm8)
{
    a.vect_f128[imm8 & 0x03] = b;
    return a;
}

__m256d _mm256_insertf64x2(__m256d a, __m128d b, int imm8)
{
    a.vect_f128[imm8 & 0x01] = b;
    return a;
}

__m512d _mm512_insertf64x2(__m512d a, __m128d b, int imm8)
{
    a.vect_f128[imm8 & 0x03] = b;
    return a;
}

__m512i _mm512_inserti32x4(__m512i a, __m128i b, int imm8)
{
    a.vect_i128[imm8 & 0x3] = b;
    return a;
}

__m512i _mm512_inserti64x2(__m512i a, __m128i b, int imm8)
{
    a.vect_i128[imm8 & 0x3] = b;
    return a;
}

__m256i _mm512_extracti32x8_epi32(__m512i a, int imm8)
{
    return a.vect_i256[imm8 & 0x1];
}

__m256i _mm512_extracti64x4_epi64(__m512i a, int imm8)
{
    return a.vect_i256[imm8 & 0x1];
}

__mmask16 _mm512_kxnor(__mmask16 a, __mmask16 b)
{
    return ~(a ^ b);
}

int _mm512_mask2int(__mmask16 k1)
{
    return (int)k1;
}

unsigned int _bzhi_u32(unsigned int a, unsigned int index)
{
    unsigned int res;
    unsigned int pos = index & 0xff;
    res = (pos < 0x20) ? (a & g_bitmask[pos]) : a;

    return res;
}

unsigned __int64 _bzhi_u64(unsigned __int64 a, unsigned int index)
{
    unsigned __int64 res;
    unsigned int pos = index & 0xff;
    res = (pos < 0x40) ? (a & g_bitmask[pos]) : a;

    return res;
}

unsigned char _bittest(__int32 *a, __int32 b)
{
    int32_t tmp = *(a + (b / 0x20));
    unsigned char res = (tmp >> (b % 0x20)) & 0x1;
    return res;
}

unsigned char _bittest64(__int64 *a, __int64 b)
{
    int64_t tmp = *(a + (b / 0x40));
    unsigned char res = (tmp >> (b % 0x40)) & 0x1;
    return res;
}

unsigned char _bittestandcomplement(__int32 *a, __int32 b)
{
    int32_t tmp = *(a + (b / 0x20));
    unsigned char res = (tmp >> (b % 0x20)) & 0x1;
    a[b / 0x20] = tmp ^ (0x1 << (b % 0x20));

    return res;
}

unsigned char _bittestandcomplement64(__int64 *a, __int64 b)
{
    int64_t tmp = *(a + (b / 0x40));
    unsigned char res = (tmp >> (b % 0x40)) & 0x1;
    a[b / 0x40] = tmp ^ (0x1 << (b % 0x40));

    return res;
}

__m256i _mm256_inserti64x2(__m256i a, __m128i b, int imm8)
{
    a.vect_i128[imm8 & 0x1] = b;
    return a;
}

void _movdir64b(void *dst, const void *src)
{
    __m512i res;
    res = _mm512_load_si512(src);
    _mm512_store_si512(dst, res);
}

int _mm256_extract_epi8(__m256i a, const int index)
{
    return a.vect_s8[!!(index & 0x10)][index & 0x0f] & 0xff;
}

int _mm256_extract_epi16(__m256i a, const int index)
{
    return a.vect_s16[!!(index & 0x08)][index & 0x07] & 0xffff;
}

__int32 _mm256_extract_epi32(__m256i a, const int index)
{
    return a.vect_s32[!!(index & 0x04)][index & 0x03];
}

__int64 _mm256_extract_epi64(__m256i a, const int index)
{
    return a.vect_s64[!!(index & 0x02)][index & 0x01];
}

__m128i _mm512_extracti32x4_epi32(__m512i a, const int imm8)
{
    __m128i res_m128i;
    res_m128i.vect_s32 = a.vect_s32[imm8 & 0x3];
    return res_m128i;
}

__m256 _mm512_extractf32x8_ps(__m512 a, int imm8)
{
    return a.vect_f256[imm8 & 0x1];
}

__m256d _mm512_extractf64x4_pd(__m512d a, int imm8)
{
    return a.vect_f256[imm8 & 0x1];
}

__m512 _mm512_undefined(void)
{
    __m512 res = { 0 };
    return res;
}

__m512i _mm512_undefined_epi32()
{
    __m512i res = { 0 };
    return res;
}

__m512d _mm512_undefined_pd()
{
    __m512d res = { 0 };
    return res;
}

__m512 _mm512_undefined_ps()
{
    __m512 res = { 0 };
    return res;
}

__m128i _mm256_extracti128_si256(__m256i a, const int imm8)
{
    return a.vect_i128[imm8 & 0x1];
}

__m128 _mm256_extractf128_ps(__m256 a, const int imm8)
{
    return a.vect_f128[imm8 & 0x1];
}

__m128d _mm256_extractf128_pd(__m256d a, const int imm8)
{
    return a.vect_f128[imm8 & 0x1];
}

__m256i _mm256_undefined_si256(void)
{
    __m256i res = { 0 };
    return res;
}

__m256d _mm256_undefined_pd(void)
{
    __m256d res = { 0 };
    return res;
}

__m256 _mm256_undefined_ps(void)
{
    __m256 res = { 0 };
    return res;
}

unsigned int _blsi_u32(unsigned int a)
{
    return ((-a) & a);
}

unsigned __int64 _blsi_u64(unsigned __int64 a)
{
    return ((-a) & a);
}

unsigned int _blsmsk_u32(unsigned int a)
{
    return (a - 1) ^ a;
}

unsigned __int64 _blsmsk_u64(unsigned __int64 a)
{
    return (a - 1) ^ a;
}

unsigned int _blsr_u32(unsigned int a)
{
    return (a - 1) & a;
}

unsigned __int64 _blsr_u64(unsigned __int64 a)
{
    return (a - 1) & a;
}

__m128i _mm256_extracti64x2_epi64(__m256i a, int imm8)
{
    return a.vect_i128[imm8 & 0x1];
}

__m128i _mm512_extracti64x2_epi64(__m512i a, int imm8)
{
    return a.vect_i128[imm8 & 0x3];
}

int _mm_tzcnt_32(unsigned int a)
{
    int32_t res;
    res = __builtin_ctz(a);
    return res;
}

__int64 _mm_tzcnt_64(unsigned __int64 a)
{
    int64_t res;
    res = __builtin_ctzl(a);
    return res;
}

unsigned int _tzcnt_u32(unsigned int a)
{
    uint32_t res;
    res = (uint32_t)__builtin_ctz(a);
    return res;
}

unsigned __int64 _tzcnt_u64(unsigned __int64 a)
{
    uint64_t res;
    res = (uint64_t)__builtin_ctzl(a);
    return res;
}

int _bswap(int a)
{
    int res;
    __asm__ __volatile__("rev %w[res], %w[a]                 \n\t" : [ res ] "=r"(res) : [ a ] "r"(a));

    return res;
}

__int64 _bswap64(__int64 a)
{
    __int64 res;
    __asm__ __volatile__("rev %[res], %[a]                  \n\t" : [ res ] "=r"(res) : [ a ] "r"(a));

    return res;
}

void _mm_storeu_si16(void *mem_addr, __m128i a)
{
    *(int16_t *)mem_addr = a.vect_s16[0];
}

void _mm_storeu_si32(void *mem_addr, __m128i a)
{
    *(int32_t *)mem_addr = a.vect_s32[0];
}

void _mm_storeu_si64(void *mem_addr, __m128i a)
{
    *(int64_t *)mem_addr = a.vect_s64[0];
}

__m256i _mm256_stream_load_si256(__m256i const * mem_addr)
{
    return *mem_addr;
}

__m512i _mm512_stream_load_si512(void const * mem_addr)
{
    return *(const __m512i *)mem_addr;
}

unsigned char _subborrow_u32(unsigned char c_in, unsigned int a, unsigned int b, unsigned int *out)
{
    unsigned int tmp = b + (c_in > 0 ? 1 : 0);

    *out = a - tmp;
    return a < b;
}

unsigned char _subborrow_u64(unsigned char c_in, unsigned __int64 a, unsigned __int64 b, unsigned __int64 *out)
{
    unsigned __int64 tmp = b + (c_in > 0 ? 1 : 0);

    *out = a - tmp;
    return a < b;
}

unsigned char _bittestandreset(__int32 *a, __int32 b)
{
    uint32_t mask = 1 << b;
    uint8_t res = ((*a) & mask) == 0 ? 0 : 1;
    (*a) &= ~mask;
    return res;
}

unsigned char _bittestandreset64(__int64 *a, __int64 b)
{
    uint64_t mask = 1ULL << b;
    uint8_t res = ((*a) & mask) == 0 ? 0 : 1;
    (*a) &= ~mask;
    return res;
}

unsigned char _bittestandset(__int32 *a, __int32 b)
{
    uint32_t mask = 1 << b;
    uint8_t res = ((*a) & mask) == 0 ? 0 : 1;
    (*a) |= mask;
    return res;
}

unsigned char _bittestandset64(__int64 *a, __int64 b)
{
    uint64_t mask = 1ULL << b;
    uint8_t res = ((*a) & mask) == 0 ? 0 : 1;
    (*a) |= mask;
    return res;
}

unsigned int _bextr2_u32(unsigned int a, unsigned int control)
{
    uint32_t start = control & 0xff;
    uint32_t len = (control >> 0x8) & 0xff;

    if ((start >= 0x20) || len == 0) {
        return 0;
    }
    if ((start + len) >= 0x20) {
        return (a >> start);
    }

    uint32_t tmp = a << (0x20 - (start + len));
    tmp = tmp >> (0x20 - len);
    return tmp;
}

unsigned __int64 _bextr2_u64(unsigned __int64 a, unsigned __int64 control)
{
    uint64_t start = control & 0xff;
    uint64_t len = (control >> 0x8) & 0xff;

    if (start >= 0x40 || len == 0) {
        return 0;
    }
    if ((start + len) >= 0x40) {
        return (a >> start);
    }

    uint64_t tmp = a << (0x40 - (start + len));
    tmp = tmp >> (0x40 - len);
    return tmp;
}

double _mm256_cvtsd_f64(__m256d a)
{
    return a.float64x4_ptr[0];
}

double _mm512_cvtsd_f64(__m512d a)
{
    return a.float64x8_ptr[0];
}

int _mm256_cvtsi256_si32(__m256i a)
{
    return a.int32x8_ptr[0];
}

int _mm512_cvtsi512_si32(__m512i a)
{
    return a.int32x16_ptr[0];
}

float _mm256_cvtss_f32(__m256 a)
{
    return a.float32x8_ptr[0];
}

float _mm512_cvtss_f32(__m512 a)
{
    return a.float32x16_ptr[0];
}

__mmask16 _kadd_mask16(__mmask16 a, __mmask16 b)
{
    return a + b;
}

__mmask32 _kadd_mask32(__mmask32 a, __mmask32 b)
{
    return a + b;
}

__mmask64 _kadd_mask64(__mmask64 a, __mmask64 b)
{
    return a + b;
}

__mmask8 _kadd_mask8(__mmask8 a, __mmask8 b)
{
    return a + b;
}

__mmask16 _mm512_kand(__mmask16 a, __mmask16 b)
{
    return (a & b);
}

__mmask16 _kand_mask16(__mmask16 a, __mmask16 b)
{
    return (a & b);
}

__mmask32 _kand_mask32(__mmask32 a, __mmask32 b)
{
    return (a & b);
}

__mmask64 _kand_mask64(__mmask64 a, __mmask64 b)
{
    return (a & b);
}

__mmask8 _kand_mask8(__mmask8 a, __mmask8 b)
{
    return (a & b);
}

__mmask16 _mm512_kandn(__mmask16 a, __mmask16 b)
{
    return (~a & b);
}

__mmask16 _kandn_mask16(__mmask16 a, __mmask16 b)
{
    return (~a & b);
}

__mmask32 _kandn_mask32(__mmask32 a, __mmask32 b)
{
    return (~a & b);
}

__mmask64 _kandn_mask64(__mmask64 a, __mmask64 b)
{
    return (~a & b);
}

__mmask8 _kandn_mask8(__mmask8 a, __mmask8 b)
{
    return (~a & b);
}

__mmask16 _mm512_knot(__mmask16 a)
{
    return (~a);
}

__mmask16 _knot_mask16(__mmask16 a)
{
    return (~a);
}

__mmask32 _knot_mask32(__mmask32 a)
{
    return (~a);
}

__mmask64 _knot_mask64(__mmask64 a)
{
    return (~a);
}

__mmask8 _knot_mask8(__mmask8 a)
{
    return (~a);
}

__mmask16 _mm512_kor(__mmask16 a, __mmask16 b)
{
    return (a | b);
}

__mmask16 _kor_mask16(__mmask16 a, __mmask16 b)
{
    return (a | b);
}

__mmask32 _kor_mask32(__mmask32 a, __mmask32 b)
{
    return (a | b);
}

__mmask64 _kor_mask64(__mmask64 a, __mmask64 b)
{
    return (a | b);
}

__mmask8 _kor_mask8(__mmask8 a, __mmask8 b)
{
    return (a | b);
}

__mmask16 _mm512_kxor(__mmask16 a, __mmask16 b)
{
    return (a ^ b);
}

int _bit_scan_forward(int a)
{
    int res;
    if (a == 0) {
        res = 0;
    } else {
        res = __builtin_ctz(a);
    }
    return res;
}


int _bit_scan_reverse(int a)
{
    int res;
    if (a == 0) {
        res = 0;
    } else {
        res = __builtin_clz(a);
        res = 0x1F - res;
    }
    return res;
}

unsigned char _BitScanForward(unsigned __int32 *index, unsigned __int32 a)
{
    int res;
    unsigned __int32 tmp = 0;
    if (a == 0) {
        res = 0;
    } else {
        tmp = __builtin_ctz(a);
    }
    *index = tmp;
    res = (tmp == 0x1F) ? 0 : 1;
    return res;
}

unsigned char _BitScanForward64(unsigned __int32 *index, unsigned __int64 a)
{
    int res;
    unsigned __int64 tmp = 0;
    if (a == 0) {
        res = 0;
    } else {
        tmp = __builtin_ctzl(a);
    }
    *index = tmp;
    res = (tmp == 0x3F) ? 0 : 1;
    return res;
}

unsigned char _BitScanReverse(unsigned __int32 *index, unsigned __int32 a)
{
    unsigned char res;
    unsigned __int32 tmp = 0x1F;
    if (a == 0) {
        res = 0;
    } else {
        tmp = __builtin_clz(a);
        tmp = 0x1F - tmp;
    }
    *index = tmp;
    res = (tmp == 0) ? 0 : 1;
    return res;
}

unsigned char _BitScanReverse64(unsigned __int32 *index, unsigned __int64 a)
{
    unsigned char res;
    unsigned __int64 tmp = 0x3F;
    if (a == 0) {
        res = 0;
    } else {
        tmp = __builtin_clzl(a);
        tmp = 0x3F - tmp;
    }
    *index = tmp;
    res = (tmp == 0) ? 0 : 1;
    return res;
}

unsigned char _kortest_mask16_u8(__mmask16 a, __mmask16 b, unsigned char *all_ones)
{
    unsigned char res;
    __mmask16 tmp;
    tmp = a | b;
    res = (tmp == 0x0) ? 1 : 0;
    *all_ones = (tmp == 0xffff) ? 1 : 0;
    return res;
}

unsigned char _kortest_mask32_u8(__mmask32 a, __mmask32 b, unsigned char *all_ones)
{
    unsigned char res;
    __mmask32 tmp;
    tmp = a | b;
    res = (tmp == 0x0) ? 1 : 0;
    *all_ones = (tmp == 0xffffffff) ? 1 : 0;
    return res;
}

unsigned char _kortest_mask64_u8(__mmask64 a, __mmask64 b, unsigned char *all_ones)
{
    unsigned char res;
    __mmask64 tmp;
    tmp = a | b;
    res = (tmp == 0x0) ? 1 : 0;
    *all_ones = (tmp == 0xffffffffffffffff) ? 1 : 0;
    return res;
}

unsigned char _kortest_mask8_u8(__mmask8 a, __mmask8 b, unsigned char *all_ones)
{
    unsigned char res;
    __mmask8 tmp;
    tmp = a | b;
    res = (tmp == 0x0) ? 1 : 0;
    *all_ones = (tmp == 0xff) ? 1 : 0;
    return res;
}

unsigned char _kortestc_mask16_u8(__mmask16 a, __mmask16 b)
{
    unsigned char res;
    __mmask16 tmp;
    tmp = a | b;
    res = (tmp == 0xFFFF) ? 1 : 0;
    return res;
}

unsigned char _kortestc_mask32_u8(__mmask32 a, __mmask32 b)
{
    unsigned char res;
    __mmask32 tmp;
    tmp = a | b;
    res = (tmp == 0xFFFFFFFF) ? 1 : 0;
    return res;
}

unsigned char _kortestc_mask64_u8(__mmask64 a, __mmask64 b)
{
    unsigned char res;
    __mmask64 tmp;
    tmp = a | b;
    res = (tmp == 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    return res;
}

unsigned char _kortestc_mask8_u8(__mmask8 a, __mmask8 b)
{
    unsigned char res;
    __mmask8 tmp;
    tmp = a | b;
    res = (tmp == 0xFF) ? 1 : 0;
    return res;
}

unsigned char _kortestz_mask16_u8(__mmask16 a, __mmask16 b)
{
    unsigned char res;
    __mmask16 tmp;
    tmp = a | b;
    res = (tmp == 0x0) ? 1 : 0;
    return res;
}

unsigned char _kortestz_mask32_u8(__mmask32 a, __mmask32 b)
{
    unsigned char res;
    __mmask32 tmp;
    tmp = a | b;
    res = (tmp == 0x0) ? 1 : 0;
    return res;
}

unsigned char _kortestz_mask64_u8(__mmask64 a, __mmask64 b)
{
    unsigned char res;
    __mmask64 tmp;
    tmp = a | b;
    res = (tmp == 0x0) ? 1 : 0;
    return res;
}

unsigned char _kortestz_mask8_u8(__mmask8 a, __mmask8 b)
{
    unsigned char res;
    __mmask8 tmp;
    tmp = a | b;
    res = (tmp == 0x0) ? 1 : 0;
    return res;
}

unsigned char _ktest_mask16_u8(__mmask16 a, __mmask16 b, unsigned char *and_not)
{
    unsigned char res;
    uint16_t tmp1 = a & b;
    uint16_t tmp2 = (~a) & b;
    res = (tmp1 == 0x0) ? 1 : 0;
    *and_not = (tmp2 == 0x0) ? 1 : 0;
    return res;
}

unsigned char _ktest_mask32_u8(__mmask32 a, __mmask32 b, unsigned char *and_not)
{
    unsigned char res;
    uint32_t tmp1 = a & b;
    uint32_t tmp2 = (~a) & b;
    res = (tmp1 == 0x0) ? 1 : 0;
    *and_not = (tmp2 == 0x0) ? 1 : 0;
    return res;
}

unsigned char _ktest_mask64_u8(__mmask64 a, __mmask64 b, unsigned char *and_not)
{
    unsigned char res;
    uint64_t tmp1 = a & b;
    uint64_t tmp2 = (~a) & b;
    res = (tmp1 == 0x0) ? 1 : 0;
    *and_not = (tmp2 == 0x0) ? 1 : 0;
    return res;
}

unsigned char _ktest_mask8_u8(__mmask8 a, __mmask8 b, unsigned char *and_not)
{
    unsigned char res;
    uint8_t tmp1 = a & b;
    uint8_t tmp2 = (~a) & b;
    res = (tmp1 == 0x0) ? 1 : 0;
    *and_not = (tmp2 == 0x0) ? 1 : 0;
    return res;
}

unsigned char _ktestc_mask16_u8(__mmask16 a, __mmask16 b)
{
    unsigned char res;
    uint16_t tmp = (~a) & b;
    res = (tmp == 0x0) ? 1 : 0;
    return res;
}

unsigned char _ktestc_mask32_u8(__mmask32 a, __mmask32 b)
{
    unsigned char res;
    uint32_t tmp = (~a) & b;
    res = (tmp == 0x0) ? 1 : 0;
    return res;
}

unsigned char _ktestc_mask64_u8(__mmask64 a, __mmask64 b)
{
    unsigned char res;
    uint64_t tmp = (~a) & b;
    res = (tmp == 0x0) ? 1 : 0;
    return res;
}

unsigned char _ktestc_mask8_u8(__mmask8 a, __mmask8 b)
{
    unsigned char res;
    uint8_t tmp = (~a) & b;
    res = (tmp == 0x0) ? 1 : 0;
    return res;
}

unsigned char _ktestz_mask16_u8(__mmask16 a, __mmask16 b)
{
    unsigned char res;
    uint16_t tmp = a & b;
    res = (tmp == 0x0) ? 1 : 0;
    return res;
}

unsigned char _ktestz_mask32_u8(__mmask32 a, __mmask32 b)
{
    unsigned char res;
    uint32_t tmp = a & b;
    res = (tmp == 0x0) ? 1 : 0;
    return res;
}

unsigned char _ktestz_mask64_u8(__mmask64 a, __mmask64 b)
{
    unsigned char res;
    uint64_t tmp = a & b;
    res = (tmp == 0x0) ? 1 : 0;
    return res;
}

unsigned char _ktestz_mask8_u8(__mmask8 a, __mmask8 b)
{
    unsigned char res;
    uint8_t tmp = a & b;
    res = (tmp == 0x0) ? 1 : 0;
    return res;
}

__mmask8 _kxnor_mask8(__mmask8 a, __mmask8 b)
{
    return ~(a ^ b);
}

__mmask16 _kxnor_mask16(__mmask16 a, __mmask16 b)
{
    return ~(a ^ b);
}

__mmask32 _kxnor_mask32(__mmask32 a, __mmask32 b)
{
    return ~(a ^ b);
}

__mmask64 _kxnor_mask64(__mmask64 a, __mmask64 b)
{
    return ~(a ^ b);
}

__mmask16 _mm512_int2mask(int mask)
{
    return (__mmask16)mask;
}

__mmask16 _mm512_kmov(__mmask16 a)
{
    return a;
}

__mmask16 _mm512_kunpackb(__mmask16 a, __mmask16 b)
{
    __mmask16 res = (a << 0x8) | (b & 0xff);
    return res;
}

__mmask32 _mm512_kunpackw(__mmask32 a, __mmask32 b)
{
    __mmask32 res = (a << 0x10) | (b & 0xffff);
    return res;
}

__mmask64 _mm512_kunpackd(__mmask64 a, __mmask64 b)
{
    __mmask64 res = (a << 0x20) | (b & 0xffffffff);
    return res;
}

__int64 _mm512_kconcathi_64(__mmask16 k1, __mmask16 k2)
{
    __int64 res = ((__int64)k1 << 48) | ((__int64)k2 << 0x20);
    return res;
}

__int64 _mm512_kconcatlo_64(__mmask16 k1, __mmask16 k2)
{
    __int64 res = (k1 << 0x10) | k2;
    return res & 0xffffffff;
}

__mmask16 _mm512_kmerge2l1l(__mmask16 k1, __mmask16 k2)
{
    __mmask16 res = (k2 << 0x8) | (k1 & 0xff);
    return res;
}

__mmask16 _mm512_kmovlhb(__mmask16 k1, __mmask16 k2)
{
    __mmask16 res = (k2 << 0x8) | (k1 & 0xff);
    return res;
}

unsigned int _mulx_u32(unsigned int a, unsigned int b, unsigned int *hi)
{
    uint64_t dst = (uint64_t)a * b;
    *hi = (unsigned int)(dst >> 0x20);
    return (unsigned int)dst;
}

unsigned __int64 _mulx_u64(unsigned __int64 a, unsigned __int64 b, unsigned __int64 *hi)
{
    __asm__ __volatile__("umulh %x[dst], %x[val_a], %x[val_b]              \n\t"
        : [ dst ] "=r"(*hi)
        : [ val_a ] "r"(a), [ val_b ] "r"(b));
    return (a * b);
}

__mmask8 _load_mask8(__mmask8 *mem_addr)
{
    return *mem_addr;
}

__mmask16 _load_mask16(__mmask16 *mem_addr)
{
    return *mem_addr;
}

__mmask32 _load_mask32(__mmask32 *mem_addr)
{
    return *mem_addr;
}

__mmask64 _load_mask64(__mmask64 *mem_addr)
{
    return *mem_addr;
}

uint8_t _addcarry_u32(uint8_t c_in, uint32_t a, uint32_t b, uint32_t *out)
{
    uint64_t tmp = (uint64_t)a + b + (c_in > 0 ? 1 : 0);
    *out = (uint32_t)tmp;
    return (tmp & 0x100000000ULL) > 0 ? 1 : 0;
}

uint8_t _addcarry_u64(uint8_t c_in, uint64_t a, uint64_t b, uint64_t *out)
{
    if (c_in > 0) {
        if (a == (uint64_t)-1) {
            *out = b;
            return 1;
        }
        a += 1;
    }

    *out = a + b;
    return (*out < a || *out < b) ? 1 : 0;
}

uint8_t _addcarryx_u32(uint8_t c_in, uint32_t a, uint32_t b, uint32_t *out)
{
    uint64_t tmp = (uint64_t)a + b + (c_in > 0 ? 1 : 0);
    *out = (uint32_t)tmp;
    return (tmp & 0x100000000ULL) > 0 ? 1 : 0;
}

uint8_t _addcarryx_u64(uint8_t c_in, uint64_t a, uint64_t b, uint64_t *out)
{
    if (c_in > 0) {
        if (a == (uint64_t)-1) {
            *out = b;
            return 1;
        }
        a += 1;
    }

    *out = a + b;
    return (*out < a || *out < b) ? 1 : 0;
}

void _store_mask8(__mmask8 *mem_addr, __mmask8 a)
{
    *mem_addr = a;
}

void _store_mask16(__mmask16 *mem_addr, __mmask16 a)
{
    *mem_addr = a;
}

void _store_mask32(__mmask32 *mem_addr, __mmask32 a)
{
    *mem_addr = a;
}

void _store_mask64(__mmask64 *mem_addr, __mmask64 a)
{
    *mem_addr = a;
}

short _loadbe_i16(void const * ptr)
{
    int res = *(int const *)ptr;
    __asm__ __volatile__("rev16 %w[b], %w[b] \n\t" : [ b ] "+r"(res) :);
    return (short)res;
}

int _loadbe_i32(void const * ptr)
{
    int res = *(int const *)ptr;
    __asm__ __volatile__("rev %w[b], %w[b] \n\t" : [ b ] "+r"(res) :);
    return res;
}

__int64 _loadbe_i64(void const * ptr)
{
    __int64 res = *(__int64 const *)ptr;
    __asm__ __volatile__("rev %x[b], %x[b] \n\t" : [ b ] "+r"(res) :);
    return res;
}

unsigned long _lrotl(unsigned long a, int shift)
{
    unsigned long res = a;
    int count = shift & 0x3f;

    if (LIKELY(count > 0)) {
        res = (a << count) | (a >> (0x40 - count));
    }

    return res;
}

unsigned long _lrotr(unsigned long a, int shift)
{
    unsigned long res = a;
    int count = shift & 0x3f;

    if (LIKELY(count > 0)) {
        res = (a >> count) | (a << (0x40 - count));
    }

    return res;
}

void _mm_mask_store_sd(double *mem_addr, __mmask8 k, __m128d a)
{
    if (k & 0x1) {
        *mem_addr = a.vect_f64[0];
    }
}

void _mm_mask_store_ss(float *mem_addr, __mmask8 k, __m128 a)
{
    if (k & 0x1) {
        *mem_addr = a.vect_f32[0];
    }
}

void _storebe_i16(void *ptr, short data)
{
    ((uint8_t *)ptr)[0] = data >> 0x8;
    ((uint8_t *)ptr)[1] = data & 0xff;
}

void _storebe_i32(void *ptr, int data)
{
    ((uint8_t *)ptr)[0] = data >> 0x18;
    ((uint8_t *)ptr)[1] = data >> 0x10;
    ((uint8_t *)ptr)[0x2] = data >> 0x8;
    ((uint8_t *)ptr)[0x3] = data & 0xff;
}

void _storebe_i64(void *ptr, __int64 data)
{
    _storebe_i32((void *)((int32_t *)ptr), (data >> 0x20) & 0xffffffff);
    _storebe_i32((void *)((int32_t *)ptr + 1), data & 0xffffffff);
}

__mmask16 _kshiftli_mask16(__mmask16 a, unsigned int count)
{
    __mmask16 k = 0;
    if ((count & 0xFF) <= 0xF) {
        k = a << (count & 0xFF);
    }
    return k;
}

__mmask32 _kshiftli_mask32(__mmask32 a, unsigned int count)
{
    __mmask32 k = 0;
    if ((count & 0xFF) <= 0x1F) {
        k = a << (count & 0xFF);
    }
    return k;
}

__mmask64 _kshiftli_mask64(__mmask64 a, unsigned int count)
{
    __mmask64 k = 0;
    if ((count & 0xFF) <= 0x3F) {
        k = a << (count & 0xFF);
    }
    return k;
}

__mmask8 _kshiftli_mask8(__mmask8 a, unsigned int count)
{
    __mmask8 k = 0;
    if ((count & 0xFF) <= 0x7) {
        k = a << (count & 0xFF);
    }
    return k;
}

__mmask16 _kshiftri_mask16(__mmask16 a, unsigned int count)
{
    __mmask16 k = 0;
    if ((count & 0xFF) <= 0xF) {
        k = a >> (count & 0xFF);
    }
    return k;
}

__mmask32 _kshiftri_mask32(__mmask32 a, unsigned int count)
{
    __mmask32 k = 0;
    if ((count & 0xFF) <= 0x1F) {
        k = a >> (count & 0xFF);
    }
    return k;
}

__mmask64 _kshiftri_mask64(__mmask64 a, unsigned int count)
{
    __mmask64 k = 0;
    if ((count & 0xFF) <= 0x3F) {
        k = a >> (count & 0xFF);
    }
    return k;
}

__mmask8 _kshiftri_mask8(__mmask8 a, unsigned int count)
{
    __mmask8 k = 0;
    if ((count & 0xFF) <= 0x7) {
        k = a >> (count & 0xFF);
    }
    return k;
}

__mmask16 _cvtu32_mask16(unsigned int a)
{
    return (__mmask16)a;
}

__mmask32 _cvtu32_mask32(unsigned int a)
{
    return (__mmask32)a;
}

__mmask8 _cvtu32_mask8(unsigned int a)
{
    return (__mmask8)a;
}

__mmask64 _cvtu64_mask64(unsigned __int64 a)
{
    return (__mmask64)a;
}

float _cvtsh_ss(unsigned short a)
{
    union {
        uint16_t u;
        float16_t f;
    } UnionTmp;
    UnionTmp.u = a;
    return (float)UnionTmp.f;
}

__m256i _mm256_insert_epi32(__m256i a, __int32 i, const int index)
{
    a.int32x8_ptr[index & 0x7] = i;
    return a;
}

__m256i _mm256_insert_epi64(__m256i a, __int64 i, const int index)
{
    a.int64x4_ptr[index & 0x3] = i;
    return a;
}

__m256i _mm256_inserti128_si256(__m256i a, __m128i b, const int imm8)
{
    a.vect_i128[imm8 & 1] = b;
    return a;
}

__m256 _mm256_insertf128_ps(__m256 a, __m128 b, int imm8)
{
    a.vect_f128[imm8 & 1] = b;
    return a;
}

__m256d _mm256_insertf128_pd(__m256d a, __m128d b, int imm8)
{
    a.vect_f128[imm8 & 1] = b;
    return a;
}

__m64 _mm_set_pi8(char e7, char e6, char e5, char e4, char e3, char e2, char e1, char e0)
{
    return (__m64) {
        .int8x8_ptr = { e0, e1, e2, e3, e4, e5, e6, e7 }
    };
}

__m64 _mm_set_pi16(short e3, short e2, short e1, short e0)
{
    return (__m64) {
        .int16x4_ptr = { e0, e1, e2, e3 }
    };
}

__m64 _mm_set_pi32(int e1, int e0)
{
    return (__m64) {
        .int32x2_ptr = { e0, e1 }
    };
}

__m64 _mm_setzero_si64(void)
{
    return (__m64) {
        .int32x2_ptr = { 0, 0 }
    };
}

__m64 _mm_setr_pi8(char e7, char e6, char e5, char e4, char e3, char e2, char e1, char e0)
{
    return (__m64) {
        .int8x8_ptr = { e7, e6, e5, e4, e3, e2, e1, e0 }
    };
}

__m64 _mm_setr_pi16(short e3, short e2, short e1, short e0)
{
    return (__m64) {
        .int16x4_ptr = { e3, e2, e1, e0 }
    };
}

__m64 _mm_setr_pi32(int e1, int e0)
{
    return (__m64) {
        .int32x2_ptr = { e1, e0 }
    };
}

__m128i _mm_set_epi8(char e15, char e14, char e13, char e12, char e11, char e10, char e9, char e8, char e7, char e6,
    char e5, char e4, char e3, char e2, char e1, char e0)
{
    return (__m128i) {
        .int8x16_ptr = { e0, e1, e2, e3, e4, e5, e6, e7, e8, e9, e10, e11, e12, e13, e14, e15 }
    };
}

__m128i _mm_set_epi16(short e7, short e6, short e5, short e4, short e3, short e2, short e1, short e0)
{
    return (__m128i) {
        .int16x8_ptr = { e0, e1, e2, e3, e4, e5, e6, e7 }
    };
}

__m128i _mm_set_epi32(int e3, int e2, int e1, int e0)
{
    return (__m128i) {
        .int32x4_ptr = { e0, e1, e2, e3 }
    };
}

__m128i _mm_set_epi64(__m64 e1, __m64 e0)
{
    return (__m128i) {
        .vect_m64 = { e0, e1 }
    };
}

__m128i _mm_set_epi64x(int64_t e1, int64_t e0)
{
    return (__m128i) {
        .int64x2_ptr = { e0, e1 }
    };
}

__m128 _mm_set_ps(float e3, float e2, float e1, float e0)
{
    return (__m128) {
        .float32x4_ptr = { e0, e1, e2, e3 }
    };
}

__m128d _mm_set_pd(double e1, double e0)
{
    return (__m128d) {
        .float64x2_ptr = { e0, e1 }
    };
}

__m128i _mm_setr_epi8(char e15, char e14, char e13, char e12, char e11, char e10, char e9, char e8, char e7, char e6,
    char e5, char e4, char e3, char e2, char e1, char e0)
{
    return (__m128i) {
        .int8x16_ptr = { e15, e14, e13, e12, e11, e10, e9, e8, e7, e6, e5, e4, e3, e2, e1, e0 }
    };
}

__m128i _mm_setr_epi16(short e7, short e6, short e5, short e4, short e3, short e2, short e1, short e0)
{
    return (__m128i) {
        .int16x8_ptr = { e7, e6, e5, e4, e3, e2, e1, e0 }
    };
}

__m128i _mm_setr_epi32(int e3, int e2, int e1, int e0)
{
    return (__m128i) {
        .int32x4_ptr = { e3, e2, e1, e0 }
    };
}

__m128i _mm_setr_epi64(__m64 e1, __m64 e0)
{
    return (__m128i) {
        .vect_m64 = { e1, e0 }
    };
}

__m128 _mm_setr_ps(float e3, float e2, float e1, float e0)
{
    return (__m128) {
        .float32x4_ptr = { e3, e2, e1, e0 }
    };
}

__m128d _mm_setr_pd(double e1, double e0)
{
    return (__m128d) {
        .float64x2_ptr = { e1, e0 }
    };
}

__m256i _mm256_set_epi8(char e31, char e30, char e29, char e28, char e27, char e26, char e25, char e24, char e23,
    char e22, char e21, char e20, char e19, char e18, char e17, char e16, char e15, char e14, char e13, char e12,
    char e11, char e10, char e9, char e8, char e7, char e6, char e5, char e4, char e3, char e2, char e1, char e0)
{
    return (__m256i) {
        .int8x32_ptr = { e0,  e1,  e2,  e3,  e4,  e5,  e6,  e7,  e8,  e9,  e10, e11, e12, e13, e14, e15,
        e16, e17, e18, e19, e20, e21, e22, e23, e24, e25, e26, e27, e28, e29, e30, e31 }
    };
}

__m256i _mm256_set_epi16(short e15, short e14, short e13, short e12, short e11, short e10, short e9, short e8, short e7,
    short e6, short e5, short e4, short e3, short e2, short e1, short e0)
{
    return (__m256i) {
        .int16x16_ptr = { e0, e1, e2, e3, e4, e5, e6, e7, e8, e9, e10, e11, e12, e13, e14, e15 }
    };
}

__m256i _mm256_set_epi32(int e7, int e6, int e5, int e4, int e3, int e2, int e1, int e0)
{
    return (__m256i) {
        .int32x8_ptr = { e0, e1, e2, e3, e4, e5, e6, e7 }
    };
}

__m256i _mm256_set_epi64x(__int64 e3, __int64 e2, __int64 e1, __int64 e0)
{
    return (__m256i) {
        .int64x4_ptr = { e0, e1, e2, e3 }
    };
}

__m256i _mm256_set_m128i(__m128i hi, __m128i lo)
{
    return (__m256i) {
        .vect_i128 = { lo, hi }
    };
}

__m256d _mm256_set_pd(double e3, double e2, double e1, double e0)
{
    return (__m256d) {
        .float64x4_ptr = { e0, e1, e2, e3 }
    };
}

__m256 _mm256_set_ps(float e7, float e6, float e5, float e4, float e3, float e2, float e1, float e0)
{
    return (__m256) {
        .float32x8_ptr = { e0, e1, e2, e3, e4, e5, e6, e7 }
    };
}

__m256 _mm256_set_m128(__m128 hi, __m128 lo)
{
    return (__m256) {
        .vect_f128 = { lo, hi }
    };
}

__m256d _mm256_set_m128d(__m128d hi, __m128d lo)
{
    return (__m256d) {
        .vect_f128 = { lo, hi }
    };
}

__m256i _mm256_setr_epi8(char e31, char e30, char e29, char e28, char e27, char e26, char e25, char e24, char e23,
    char e22, char e21, char e20, char e19, char e18, char e17, char e16, char e15, char e14, char e13, char e12,
    char e11, char e10, char e9, char e8, char e7, char e6, char e5, char e4, char e3, char e2, char e1, char e0)
{
    return (__m256i) {
        .int8x32_ptr = { e31, e30, e29, e28, e27, e26, e25, e24, e23, e22, e21, e20, e19, e18, e17, e16,
        e15, e14, e13, e12, e11, e10, e9,  e8,  e7,  e6,  e5,  e4,  e3,  e2,  e1,  e0 }
    };
}

__m256i _mm256_setr_epi16(short e15, short e14, short e13, short e12, short e11, short e10, short e9, short e8,
    short e7, short e6, short e5, short e4, short e3, short e2, short e1, short e0)
{
    return (__m256i) {
        .int16x16_ptr = { e15, e14, e13, e12, e11, e10, e9, e8, e7, e6, e5, e4, e3, e2, e1, e0 }
    };
}

__m256i _mm256_setr_epi32(int e7, int e6, int e5, int e4, int e3, int e2, int e1, int e0)
{
    return (__m256i) {
        .int32x8_ptr = { e7, e6, e5, e4, e3, e2, e1, e0 }
    };
}

__m256i _mm256_setr_epi64x(__int64 e3, __int64 e2, __int64 e1, __int64 e0)
{
    return (__m256i) {
        .int64x4_ptr = { e3, e2, e1, e0 }
    };
}

__m256i _mm256_setr_m128i(__m128i lo, __m128i hi)
{
    return (__m256i) {
        .vect_i128 = { lo, hi }
    };
}

__m256 _mm256_setr_m128(__m128 lo, __m128 hi)
{
    return (__m256) {
        .vect_f128 = { lo, hi }
    };
}

__m256d _mm256_setr_m128d(__m128d lo, __m128d hi)
{
    return (__m256d) {
        .vect_f128 = { lo, hi }
    };
}

__m256 _mm256_setr_ps(float e7, float e6, float e5, float e4, float e3, float e2, float e1, float e0)
{
    return (__m256) {
        .float32x8_ptr = { e7, e6, e5, e4, e3, e2, e1, e0 }
    };
}

__m256d _mm256_setr_pd(double e3, double e2, double e1, double e0)
{
    return (__m256d) {
        .float64x4_ptr = { e3, e2, e1, e0 }
    };
}

__m512d _mm512_castpd128_pd512(__m128d a)
{
    return (__m512d) {
        .float64x8_ptr = { a.float64x2_ptr[0], a.float64x2_ptr[1], 0, 0, 0, 0, 0, 0 }
    };
}

__m128d _mm512_castpd512_pd128(__m512d a)
{
    return a.vect_f128[0];
}

__m512 _mm512_castps128_ps512(__m128 a)
{
    return (__m512) {
        .float32x16_ptr = { a.float32x4_ptr[0], a.float32x4_ptr[1], a.float32x4_ptr[0x2], a.float32x4_ptr[0x3], 0, 0, 0,
        0, 0, 0, 0, 0, 0, 0, 0, 0 }
    };
}

__m128 _mm512_castps512_ps128(__m512 a)
{
    return a.vect_f128[0];
}

__m128i _mm512_castsi512_si128(__m512i a)
{
    return a.vect_i128[0];
}

__m256i _mm512_castsi512_si256(__m512i a)
{
    return a.vect_i256[0];
}

__m256 _mm512_castps512_ps256(__m512 a)
{
    return a.vect_f256[0];
}

__m256d _mm512_castpd512_pd256(__m512d a)
{
    return a.vect_f256[0];
}

void *_mm_malloc(size_t size, size_t align)
{
    if (size == 0) {
        return NULL;
    }
    void *ptr = NULL;
    if (align == 1) {
        return malloc(size);
    }
    if (align == 0x2 || (sizeof(void *) == 0x8 && align == 0x4)) {
        align = sizeof(void *);
    }
    if (align == 0 || (align & (align - 1)) != 0 || align % sizeof(void *) != 0) {
        return NULL;
    }
    if (posix_memalign(&ptr, align, size) == 0) {
        return ptr;
    } else {
        return NULL;
    }
}

void _mm_free(void *mem_addr)
{
    if (mem_addr == NULL) {
        return;
    }
    free(mem_addr);
}

void _mm_pause()
{
    for (int i = 0; i < 0x8C; i++) {
        __asm__ __volatile__("nop");
    }
}

__m256 _mm256_rcp_ps(__m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_rcp_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_rcp_ps(a.vect_f128[1]);
    return res;
}

__m256 _mm256_rcp14_ps(__m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_rcp14_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_rcp14_ps(a.vect_f128[1]);
    return res;
}

__m512 _mm512_rcp14_ps(__m512 a)
{
    __m512 res;
    res.vect_f256[0] = _mm256_rcp14_ps(a.vect_f256[0]);
    res.vect_f256[1] = _mm256_rcp14_ps(a.vect_f256[1]);
    return res;
}

__m256d _mm256_rcp14_pd(__m256d a)
{
    __m256d res;
    res.vect_f128[0] = _mm_rcp14_pd(a.vect_f128[0]);
    res.vect_f128[1] = _mm_rcp14_pd(a.vect_f128[1]);
    return res;
}

__m256 _mm256_rsqrt_ps(__m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_rsqrt_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_rsqrt_ps(a.vect_f128[1]);
    return res;
}

__m256i _mm256_mpsadbw_epu8(__m256i a, __m256i b, const int imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_mpsadbw_epu8(a.vect_i128[0], b.vect_i128[0], imm8);
    int shift = imm8 >> 3;
    res.vect_i128[1] = _mm_mpsadbw_epu8(a.vect_i128[1], b.vect_i128[1], shift);
    return res;
}

__m256i _mm256_dbsad_epu8(__m256i a, __m256i b, int imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_dbsad_epu8(a.vect_i128[0], b.vect_i128[0], imm8);
    res.vect_i128[1] = _mm_dbsad_epu8(a.vect_i128[1], b.vect_i128[1], imm8);
    return res;
}
