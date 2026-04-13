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
#ifndef OPERATOROVERLOAD_H
#define OPERATOROVERLOAD_H

#ifdef __cplusplus
#if defined(__arm__) || defined(__aarch64__)

#include "avx2ki_type.h"

//  __m64 operator overloading
FORCE_INLINE
__m64 operator + (const __m64 &a, const __m64 &b)
{
    return _mm_add_pi32(a, b);
}

FORCE_INLINE
__m64 &operator += (__m64 &a, const __m64 &b)
{
    a = _mm_add_pi32(a, b);
    return a;
}

FORCE_INLINE
__m64 operator - (const __m64 &a, const __m64 &b)
{
    return _mm_sub_pi32(a, b);
}

FORCE_INLINE
__m64 &operator -= (__m64 &a, const __m64 &b)
{
    a = _mm_sub_pi32(a, b);
    return a;
}

FORCE_INLINE
__m64 operator*(const __m64 &a, const __m64 &b)
{
    __m64 res;
    for (int i = 0; i < 0x2; ++i) {
        res.vect_s32[i] = a.vect_s32[i] * b.vect_s32[i];
    }
    return res;
}

FORCE_INLINE
__m64 &operator *= (__m64 &a, const __m64 &b)
{
    a = a * b;
    return a;
}

FORCE_INLINE
__m64 operator / (const __m64 &a, const __m64 &b)
{
    __m64 res;
    for (int i = 0; i < 0x2; ++i) {
        res.vect_s32[i] = a.vect_s32[i] / b.vect_s32[i];
    }
    return res;
}

FORCE_INLINE
__m64 &operator /= (__m64 &a, const __m64 &b)
{
    a = a / b;
    return a;
}

//  __m128 and __m128d are defined as float32x4 and float64x2 but struct
//  so it not need to overload their operator

//  __m128i operator overloading
FORCE_INLINE
__m128i operator + (const __m128i &a, const __m128i &b)
{
    return _mm_add_epi64(a, b);
}

FORCE_INLINE
__m128i &operator += (__m128i &a, const __m128i &b)
{
    a = a + b;
    return a;
}

FORCE_INLINE
__m128i operator - (const __m128i &a, const __m128i &b)
{
    return _mm_sub_epi64(a, b);
}

FORCE_INLINE
__m128i &operator -= (__m128i &a, const __m128i &b)
{
    a = a - b;
    return a;
}

FORCE_INLINE
__m128i operator*(const __m128i &a, const __m128i &b)
{
    __m128i res;
    for (int i = 0; i < 0x2; ++i) {
        res.vect_s64[i] = a.vect_s64[i] * b.vect_s64[i];
    }
    return res;
}

FORCE_INLINE
__m128i &operator *= (__m128i &a, const __m128i &b)
{
    a = a * b;
    return a;
}

FORCE_INLINE
__m128i operator / (const __m128i &a, const __m128i &b)
{
    return _mm_div_epi64(a, b);
}

FORCE_INLINE
__m128i &operator /= (__m128i &a, const __m128i &b)
{
    a = a / b;
    return a;
}

FORCE_INLINE
__m128i operator & (const __m128i &a, const __m128i &b)
{
    return _mm_and_si128(a, b);
}

FORCE_INLINE
__m128i &operator &= (__m128i &a, const __m128i &b)
{
    a = a & b;
    return a;
}

FORCE_INLINE
__m128i operator | (const __m128i &a, const __m128i &b)
{
    return _mm_or_epi64(a, b);
}

FORCE_INLINE
__m128i &operator |= (__m128i &a, const __m128i &b)
{
    a = a | b;
    return a;
}

FORCE_INLINE
__m128i operator ^ (const __m128i &a, const __m128i &b)
{
    return _mm_xor_epi64(a, b);
}

FORCE_INLINE
__m128i &operator ^= (__m128i &a, const __m128i &b)
{
    a = a ^ b;
    return a;
}

//  __m128 operator overloading
FORCE_INLINE
__m128 operator + (const __m128 &a, const __m128 &b)
{
    return _mm_add_ps(a, b);
}

FORCE_INLINE
__m128 &operator += (__m128 &a, const __m128 &b)
{
    a = a + b;
    return a;
}

FORCE_INLINE
__m128 operator - (const __m128 &a, const __m128 &b)
{
    return _mm_sub_ps(a, b);
}

FORCE_INLINE
__m128 &operator -= (__m128 &a, const __m128 &b)
{
    a = a - b;
    return a;
}

FORCE_INLINE
__m128 operator*(const __m128 &a, const __m128 &b)
{
    return _mm_mul_ps(a, b);
}

FORCE_INLINE
__m128 &operator *= (__m128 &a, const __m128 &b)
{
    a = a * b;
    return a;
}

FORCE_INLINE
__m128 operator / (const __m128 &a, const __m128 &b)
{
    return _mm_div_ps(a, b);
}

FORCE_INLINE
__m128 &operator /= (__m128 &a, const __m128 &b)
{
    a = a / b;
    return a;
}

FORCE_INLINE
__m128 operator & (const __m128 &a, const __m128 &b)
{
    return _mm_and_ps(a, b);
}

FORCE_INLINE
__m128 &operator &= (__m128 &a, const __m128 &b)
{
    a = a & b;
    return a;
}

FORCE_INLINE
__m128 operator | (const __m128 &a, const __m128 &b)
{
    return _mm_or_ps(a, b);
}

FORCE_INLINE
__m128 &operator |= (__m128 &a, const __m128 &b)
{
    a = a | b;
    return a;
}

FORCE_INLINE
__m128 operator ^ (const __m128 &a, const __m128 &b)
{
    return _mm_xor_ps(a, b);
}

FORCE_INLINE
__m128 &operator ^= (__m128 &a, const __m128 &b)
{
    a = a ^ b;
    return a;
}

//  __m128d operator overloading
FORCE_INLINE
__m128d operator + (const __m128d &a, const __m128d &b)
{
    return _mm_add_pd(a, b);
}

FORCE_INLINE
__m128d &operator += (__m128d &a, const __m128d &b)
{
    a = a + b;
    return a;
}

FORCE_INLINE
__m128d operator - (const __m128d &a, const __m128d &b)
{
    return _mm_sub_pd(a, b);
}

FORCE_INLINE
__m128d &operator -= (__m128d &a, const __m128d &b)
{
    a = a - b;
    return a;
}

FORCE_INLINE
__m128d operator*(const __m128d &a, const __m128d &b)
{
    return _mm_mul_pd(a, b);
}

FORCE_INLINE
__m128d &operator *= (__m128d &a, const __m128d &b)
{
    a = a * b;
    return a;
}

FORCE_INLINE
__m128d operator / (const __m128d &a, const __m128d &b)
{
    return _mm_div_pd(a, b);
}

FORCE_INLINE
__m128d &operator /= (__m128d &a, const __m128d &b)
{
    a = a / b;
    return a;
}

FORCE_INLINE
__m128d operator & (const __m128d &a, const __m128d &b)
{
    return _mm_and_pd(a, b);
}

FORCE_INLINE
__m128d &operator &= (__m128d &a, const __m128d &b)
{
    a = a & b;
    return a;
}

FORCE_INLINE
__m128d operator | (const __m128d &a, const __m128d &b)
{
    return _mm_or_pd(a, b);
}

FORCE_INLINE
__m128d &operator |= (__m128d &a, const __m128d &b)
{
    a = a | b;
    return a;
}

FORCE_INLINE
__m128d operator ^ (const __m128d &a, const __m128d &b)
{
    return _mm_xor_pd(a, b);
}

FORCE_INLINE
__m128d &operator ^= (__m128d &a, const __m128d &b)
{
    a = a ^ b;
    return a;
}

//  __m256i operator overloading
FORCE_INLINE
__m256i operator + (const __m256i &a, const __m256i &b)
{
    return _mm256_add_epi64(a, b);
}

FORCE_INLINE
__m256i &operator += (__m256i &a, const __m256i &b)
{
    a = a + b;
    return a;
}

FORCE_INLINE
__m256i operator - (const __m256i &a, const __m256i &b)
{
    return _mm256_sub_epi64(a, b);
}

FORCE_INLINE
__m256i &operator -= (__m256i &a, const __m256i &b)
{
    a = a - b;
    return a;
}

FORCE_INLINE
__m256i operator*(const __m256i &a, const __m256i &b)
{
    return _mm256_mullo_epi64(a, b);
}

FORCE_INLINE
__m256i &operator *= (__m256i &a, const __m256i &b)
{
    a = a * b;
    return a;
}

FORCE_INLINE
__m256i operator / (const __m256i &a, const __m256i &b)
{
    return _mm256_div_epi64(a, b);
}

FORCE_INLINE
__m256i &operator /= (__m256i &a, const __m256i &b)
{
    a = a / b;
    return a;
}

FORCE_INLINE
__m256i operator & (const __m256i &a, const __m256i &b)
{
    return _mm256_and_si256(a, b);
}

FORCE_INLINE
__m256i &operator &= (__m256i &a, const __m256i &b)
{
    a = a & b;
    return a;
}

FORCE_INLINE
__m256i operator | (const __m256i &a, const __m256i &b)
{
    return _mm256_or_epi64(a, b);
}

FORCE_INLINE
__m256i &operator |= (__m256i &a, const __m256i &b)
{
    a = a | b;
    return a;
}

FORCE_INLINE
__m256i operator ^ (const __m256i &a, const __m256i &b)
{
    return _mm256_xor_epi64(a, b);
}

FORCE_INLINE
__m256i &operator ^= (__m256i &a, const __m256i &b)
{
    a = a ^ b;
    return a;
}

//  __m256 operator overloading
FORCE_INLINE
__m256 operator + (const __m256 &a, const __m256 &b)
{
    return _mm256_add_ps(a, b);
}

FORCE_INLINE
__m256 &operator += (__m256 &a, const __m256 &b)
{
    a = a + b;
    return a;
}

FORCE_INLINE
__m256 operator - (const __m256 &a, const __m256 &b)
{
    return _mm256_sub_ps(a, b);
}

FORCE_INLINE
__m256 &operator -= (__m256 &a, const __m256 &b)
{
    a = a - b;
    return a;
}

FORCE_INLINE
__m256 operator*(const __m256 &a, const __m256 &b)
{
    return _mm256_mul_ps(a, b);
}

FORCE_INLINE
__m256 &operator *= (__m256 &a, const __m256 &b)
{
    a = a * b;
    return a;
}

FORCE_INLINE
__m256 operator / (const __m256 &a, const __m256 &b)
{
    return _mm256_div_ps(a, b);
}

FORCE_INLINE
__m256 &operator /= (__m256 &a, const __m256 &b)
{
    a = a / b;
    return a;
}

FORCE_INLINE
__m256 operator & (const __m256 &a, const __m256 &b)
{
    return _mm256_and_ps(a, b);
}

FORCE_INLINE
__m256 &operator &= (__m256 &a, const __m256 &b)
{
    a = a & b;
    return a;
}

FORCE_INLINE
__m256 operator | (const __m256 &a, const __m256 &b)
{
    return _mm256_or_ps(a, b);
}

FORCE_INLINE
__m256 &operator |= (__m256 &a, const __m256 &b)
{
    a = a | b;
    return a;
}

FORCE_INLINE
__m256 operator ^ (const __m256 &a, const __m256 &b)
{
    return _mm256_xor_ps(a, b);
}

FORCE_INLINE
__m256 &operator ^= (__m256 &a, const __m256 &b)
{
    a = a ^ b;
    return a;
}

//  __m256d operator overloading
FORCE_INLINE
__m256d operator + (const __m256d &a, const __m256d &b)
{
    return _mm256_add_pd(a, b);
}

FORCE_INLINE
__m256d &operator += (__m256d &a, const __m256d &b)
{
    a = a + b;
    return a;
}

FORCE_INLINE
__m256d operator - (const __m256d &a, const __m256d &b)
{
    return _mm256_sub_pd(a, b);
}

FORCE_INLINE
__m256d &operator -= (__m256d &a, const __m256d &b)
{
    a = a - b;
    return a;
}

FORCE_INLINE
__m256d operator*(const __m256d &a, const __m256d &b)
{
    return _mm256_mul_pd(a, b);
}

FORCE_INLINE
__m256d &operator *= (__m256d &a, const __m256d &b)
{
    a = a * b;
    return a;
}

FORCE_INLINE
__m256d operator / (const __m256d &a, const __m256d &b)
{
    return _mm256_div_pd(a, b);
}

FORCE_INLINE
__m256d &operator /= (__m256d &a, const __m256d &b)
{
    a = a / b;
    return a;
}

FORCE_INLINE
__m256d operator & (const __m256d &a, const __m256d &b)
{
    return _mm256_and_pd(a, b);
}

FORCE_INLINE
__m256d &operator &= (__m256d &a, const __m256d &b)
{
    a = a & b;
    return a;
}

FORCE_INLINE
__m256d operator | (const __m256d &a, const __m256d &b)
{
    return _mm256_or_pd(a, b);
}

FORCE_INLINE
__m256d &operator |= (__m256d &a, const __m256d &b)
{
    a = a | b;
    return a;
}

FORCE_INLINE
__m256d operator ^ (const __m256d &a, const __m256d &b)
{
    return _mm256_xor_pd(a, b);
}

FORCE_INLINE
__m256d &operator ^= (__m256d &a, const __m256d &b)
{
    a = a ^ b;
    return a;
}

//  __m512i operator overloading
FORCE_INLINE
__m512i operator + (const __m512i &a, const __m512i &b)
{
    return _mm512_add_epi64(a, b);
}

FORCE_INLINE
__m512i &operator += (__m512i &a, const __m512i &b)
{
    a = a + b;
    return a;
}

FORCE_INLINE
__m512i operator - (const __m512i &a, const __m512i &b)
{
    return _mm512_sub_epi64(a, b);
}

FORCE_INLINE
__m512i &operator -= (__m512i &a, const __m512i &b)
{
    a = a - b;
    return a;
}

FORCE_INLINE
__m512i operator*(const __m512i &a, const __m512i &b)
{
    return _mm512_mullo_epi64(a, b);
}

FORCE_INLINE
__m512i &operator *= (__m512i &a, const __m512i &b)
{
    a = a * b;
    return a;
}

FORCE_INLINE
__m512i operator / (const __m512i &a, const __m512i &b)
{
    return _mm512_div_epi64(a, b);
}

FORCE_INLINE
__m512i &operator /= (__m512i &a, const __m512i &b)
{
    a = a / b;
    return a;
}

FORCE_INLINE
__m512i operator & (const __m512i &a, const __m512i &b)
{
    return _mm512_and_epi64(a, b);
}

FORCE_INLINE
__m512i &operator &= (__m512i &a, const __m512i &b)
{
    a = a & b;
    return a;
}

FORCE_INLINE
__m512i operator | (const __m512i &a, const __m512i &b)
{
    return _mm512_or_epi64(a, b);
}

FORCE_INLINE
__m512i &operator |= (__m512i &a, const __m512i &b)
{
    a = a | b;
    return a;
}

FORCE_INLINE
__m512i operator ^ (const __m512i &a, const __m512i &b)
{
    return _mm512_xor_epi64(a, b);
}

FORCE_INLINE
__m512i &operator ^= (__m512i &a, const __m512i &b)
{
    a = a ^ b;
    return a;
}

//  __m512 operator overloading
FORCE_INLINE
__m512 operator + (const __m512 &a, const __m512 &b)
{
    return _mm512_add_ps(a, b);
}

FORCE_INLINE
__m512 &operator += (__m512 &a, const __m512 &b)
{
    a = a + b;
    return a;
}

FORCE_INLINE
__m512 operator - (const __m512 &a, const __m512 &b)
{
    return _mm512_sub_ps(a, b);
}

FORCE_INLINE
__m512 &operator -= (__m512 &a, const __m512 &b)
{
    a = a - b;
    return a;
}

FORCE_INLINE
__m512 operator*(const __m512 &a, const __m512 &b)
{
    return _mm512_mul_ps(a, b);
}

FORCE_INLINE
__m512 &operator *= (__m512 &a, const __m512 &b)
{
    a = a * b;
    return a;
}

FORCE_INLINE
__m512 operator / (const __m512 &a, const __m512 &b)
{
    return _mm512_div_ps(a, b);
}

FORCE_INLINE
__m512 &operator /= (__m512 &a, const __m512 &b)
{
    a = a / b;
    return a;
}

FORCE_INLINE
__m512 operator & (const __m512 &a, const __m512 &b)
{
    return _mm512_and_ps(a, b);
}

FORCE_INLINE
__m512 &operator &= (__m512 &a, const __m512 &b)
{
    a = a & b;
    return a;
}

FORCE_INLINE
__m512 operator | (const __m512 &a, const __m512 &b)
{
    return _mm512_or_ps(a, b);
}

FORCE_INLINE
__m512 &operator |= (__m512 &a, const __m512 &b)
{
    a = a | b;
    return a;
}

FORCE_INLINE
__m512 operator ^ (const __m512 &a, const __m512 &b)
{
    return _mm512_xor_ps(a, b);
}

FORCE_INLINE
__m512 &operator ^= (__m512 &a, const __m512 &b)
{
    a = a ^ b;
    return a;
}

//  __m512d operator overloading
FORCE_INLINE
__m512d operator + (const __m512d &a, const __m512d &b)
{
    return _mm512_add_pd(a, b);
}

FORCE_INLINE
__m512d &operator += (__m512d &a, const __m512d &b)
{
    a = a + b;
    return a;
}

FORCE_INLINE
__m512d operator - (const __m512d &a, const __m512d &b)
{
    return _mm512_sub_pd(a, b);
}

FORCE_INLINE
__m512d &operator -= (__m512d &a, const __m512d &b)
{
    a = a - b;
    return a;
}

FORCE_INLINE
__m512d operator*(const __m512d &a, const __m512d &b)
{
    return _mm512_mul_pd(a, b);
}

FORCE_INLINE
__m512d &operator *= (__m512d &a, const __m512d &b)
{
    a = a * b;
    return a;
}

FORCE_INLINE
__m512d operator / (const __m512d &a, const __m512d &b)
{
    return _mm512_div_pd(a, b);
}

FORCE_INLINE
__m512d &operator /= (__m512d &a, const __m512d &b)
{
    a = a / b;
    return a;
}

FORCE_INLINE
__m512d operator & (const __m512d &a, const __m512d &b)
{
    return _mm512_and_pd(a, b);
}

FORCE_INLINE
__m512d &operator &= (__m512d &a, const __m512d &b)
{
    a = a & b;
    return a;
}

FORCE_INLINE
__m512d operator | (const __m512d &a, const __m512d &b)
{
    return _mm512_or_pd(a, b);
}

FORCE_INLINE
__m512d &operator |= (__m512d &a, const __m512d &b)
{
    a = a | b;
    return a;
}

FORCE_INLINE
__m512d operator ^ (const __m512d &a, const __m512d &b)
{
    return _mm512_xor_pd(a, b);
}

FORCE_INLINE
__m512d &operator ^= (__m512d &a, const __m512d &b)
{
    a = a ^ b;
    return a;
}

#endif //  end of #ifdef __cplusplus
#endif //  end of if defined(__arm__) || defined(__aarch64__)

#endif // OPERATOROVERLOAD_H
