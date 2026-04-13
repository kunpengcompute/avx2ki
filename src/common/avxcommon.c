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

AVX2KI_API_LOCAL const uint64_t g_mask_epi64[2] __attribute__((aligned(16))) = { 0x01, 0x02 };
AVX2KI_API_LOCAL const uint64_t g_mask_s_epi64[2] __attribute__((aligned(16))) = { 0x1, 0x0};
AVX2KI_API_LOCAL const uint32_t g_mask_epi32[4] __attribute__((aligned(16))) = { 0x01, 0x02, 0x04, 0x08 };
AVX2KI_API_LOCAL const uint16_t g_mask_epi16[8]
    __attribute__((aligned(16))) = { 0x01, 0x02, 0x04, 0x08, 0x10, 0x20, 0x40, 0x80 };
AVX2KI_API_LOCAL const uint8_t g_mask_epi8[16]
    __attribute__((aligned(16))) = { 0x01, 0x02, 0x04, 0x08, 0x10, 0x20, 0x40, 0x80,
                                     0x01, 0x02, 0x04, 0x08, 0x10, 0x20, 0x40, 0x80 };
AVX2KI_API_LOCAL const uint32_t g_mask_i64_gather_epi32[2] __attribute__((aligned(8))) = { 0x80000000, 0x80000000 };
AVX2KI_API_LOCAL const uint32_t g_mask_i64_256_gather_epi32[4]
    __attribute__((aligned(16))) = { 0x80000000, 0x80000000, 0x80000000, 0x80000000 };
AVX2KI_API_LOCAL const uint64_t g_mask_i64_gather_epi64[2]
    __attribute__((aligned(16))) = { 0x8000000000000000, 0x8000000000000000 };

#if defined(GCC_VERSION) && GCC_VERSION < 730
#else
AVX2KI_API_LOCAL const uint16_t g_mask_set_high[8]
    __attribute__((aligned(16))) = { 0, 0, 0, 0, 0xffff, 0xffff, 0xffff, 0xffff };
#endif

AVX2KI_API_LOCAL const uint64_t g_bitmask[65] __attribute__((aligned(16))) = { 0x00,
                                                                               0x01,
                                                                               0x03,
                                                                               0x07,
                                                                               0x0f,
                                                                               0x1f,
                                                                               0x3f,
                                                                               0x7f,
                                                                               0xff,
                                                                               0x01ff,
                                                                               0x03ff,
                                                                               0x07ff,
                                                                               0x0fff,
                                                                               0x1fff,
                                                                               0x3fff,
                                                                               0x7fff,
                                                                               0xffff,
                                                                               0x01ffff,
                                                                               0x03ffff,
                                                                               0x07ffff,
                                                                               0x0fffff,
                                                                               0x1fffff,
                                                                               0x3fffff,
                                                                               0x7fffff,
                                                                               0xffffff,
                                                                               0x01ffffff,
                                                                               0x03ffffff,
                                                                               0x07ffffff,
                                                                               0x0fffffff,
                                                                               0x1fffffff,
                                                                               0x3fffffff,
                                                                               0x7fffffff,
                                                                               0xffffffff,
                                                                               0x01ffffffff,
                                                                               0x03ffffffff,
                                                                               0x07ffffffff,
                                                                               0x0fffffffff,
                                                                               0x1fffffffff,
                                                                               0x3fffffffff,
                                                                               0x7fffffffff,
                                                                               0xffffffffff,
                                                                               0x01ffffffffff,
                                                                               0x03ffffffffff,
                                                                               0x07ffffffffff,
                                                                               0x0fffffffffff,
                                                                               0x1fffffffffff,
                                                                               0x3fffffffffff,
                                                                               0x7fffffffffff,
                                                                               0xffffffffffff,
                                                                               0x01ffffffffffff,
                                                                               0x03ffffffffffff,
                                                                               0x07ffffffffffff,
                                                                               0x0fffffffffffff,
                                                                               0x1fffffffffffff,
                                                                               0x3fffffffffffff,
                                                                               0x7fffffffffffff,
                                                                               0xffffffffffffff,
                                                                               0x01ffffffffffffff,
                                                                               0x03ffffffffffffff,
                                                                               0x07ffffffffffffff,
                                                                               0x0fffffffffffffff,
                                                                               0x1fffffffffffffff,
                                                                               0x3fffffffffffffff,
                                                                               0x7fffffffffffffff,
                                                                               0xffffffffffffffff };

AVX2KI_API_LOCAL const uint64_t g_mask_sd_sel_low64bit[2] __attribute__((aligned(16))) = { 0xffffffffffffffffULL, 0 };
AVX2KI_API_LOCAL const uint32_t g_mask_loadh_pi[4] __attribute__((aligned(16))) = { 0xffffffff, 0xffffffff, 0, 0 };
AVX2KI_API_LOCAL const uint16_t g_mask_load_si16[8] __attribute__((aligned(16))) = { 0xffff, 0, 0, 0, 0, 0, 0, 0 };
AVX2KI_API_LOCAL const uint32_t g_mask_load_si32[4] __attribute__((aligned(16))) = { 0xffffffff, 0, 0, 0 };
AVX2KI_API_LOCAL const uint64_t g_mask_load_si64[2] __attribute__((aligned(16))) = { 0xffffffffffffffffLL, 0 };
