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
#ifndef STREAM_UNIT_H__
#define STREAM_UNIT_H__

#ifdef __aarch64__
#include "avx2ki.h"
#else
#include "avx2ki_redefine.h"

#define GCCVERSION_LTE(majar, minor, plvl) (__GNUC__ < majar || (__GNUC__ == majar && __GNUC_MINOR__ < minor) \
            || (__GNUC__ == majar && __GNUC_MINOR__ == minor && __GNUC_PATCHLEVEL__ <= plvl))
#endif
#include "typeredefs.h"
#include <fstream>

using namespace std;

ifstream &operator >> (ifstream &input, char &x);

ifstream &operator >> (ifstream &input, signed char &x);

ifstream &operator >> (ifstream &input, unsigned char &x);

#ifdef __GNUC__
#if defined(GCCVERSION_LTE) && GCCVERSION_LTE(4, 8, 5)

#else
#ifdef __aarch64__
ifstream &operator >> (ifstream &input, float16_t &x);
ifstream &operator >> (ifstream &input, float16_t _Complex &x);
#endif
#endif
#endif

#ifdef __aarch64__
#ifdef __GNUC__
#if defined(GCCVERSION_LTE) && GCCVERSION_LTE(10, 0, 0)

#else

ifstream &operator >> (ifstream &input, bfloat16_t &x);
#endif
#endif
#endif

#ifndef __aarch64__
#ifndef __INTEL_COMPILER
ifstream &operator >> (ifstream &input, __bfloat16 &x);

ifstream &operator >> (ifstream &input, _Float16 &x);
ifstream &operator >> (ifstream &input, _Float16 _Complex &x);
#endif
#endif

ifstream &operator >> (ifstream &input, float &x);

ifstream &operator >> (ifstream &input, double &x);

ifstream &operator >> (ifstream &input, m64s8 &x);

ifstream &operator >> (ifstream &input, m64s16 &x);

ifstream &operator >> (ifstream &input, m64s32 &x);

ifstream &operator >> (ifstream &input, m64s64 &x);

ifstream &operator >> (ifstream &input, m64u8 &x);

ifstream &operator >> (ifstream &input, m64u16 &x);

ifstream &operator >> (ifstream &input, m64u32 &x);

ifstream &operator >> (ifstream &input, m64u64 &x);

ifstream &operator >> (ifstream &input, m64f32 &x);

ifstream &operator >> (ifstream &input, m128is8 &x);

ifstream &operator >> (ifstream &input, m128is16 &x);

#ifndef __INTEL_COMPILER
ifstream &operator >> (ifstream &input, m128if16 &x);
ifstream &operator >> (ifstream &input, m128ibf16 &x);
#endif

ifstream &operator >> (ifstream &input, m128is32 &x);

ifstream &operator >> (ifstream &input, m128is64 &x);

ifstream &operator >> (ifstream &input, m128iu8 &x);

ifstream &operator >> (ifstream &input, m128iu16 &x);

ifstream &operator >> (ifstream &input, m128iu32 &x);

ifstream &operator >> (ifstream &input, m128iu64 &x);

ifstream &operator >> (ifstream &input, m128df64 &x);

ifstream &operator >> (ifstream &input, m128f32 &x);

ifstream &operator >> (ifstream &input, m256is8 &x);

ifstream &operator >> (ifstream &input, m256is16 &x);

#ifndef __INTEL_COMPILER
ifstream &operator >> (ifstream &input, m256if16 &x);
ifstream &operator >> (ifstream &input, m256ibf16 &x);
#endif

ifstream &operator >> (ifstream &input, m256is32 &x);

ifstream &operator >> (ifstream &input, m256is64 &x);

ifstream &operator >> (ifstream &input, m256iu8 &x);

ifstream &operator >> (ifstream &input, m256iu16 &x);

ifstream &operator >> (ifstream &input, m256iu32 &x);

ifstream &operator >> (ifstream &input, m256iu64 &x);

ifstream &operator >> (ifstream &input, m256f32 &x);

ifstream &operator >> (ifstream &input, m256df64 &x);

ifstream &operator >> (ifstream &input, m512is8 &x);

ifstream &operator >> (ifstream &input, m512is16 &x);

ifstream &operator >> (ifstream &input, m512is32 &x);

ifstream &operator >> (ifstream &input, m512is64 &x);

ifstream &operator >> (ifstream &input, m512iu8 &x);

ifstream &operator >> (ifstream &input, m512iu16 &x);

ifstream &operator >> (ifstream &input, m512iu32 &x);

ifstream &operator >> (ifstream &input, m512iu64 &x);

#ifndef __INTEL_COMPILER
ifstream &operator >> (ifstream &input, m512if16 &x);
ifstream &operator >> (ifstream &input, m512ibf16 &x);
#endif

ifstream &operator >> (ifstream &input, m512df64 &x);

ifstream &operator >> (ifstream &input, m512f32 &x);

ofstream &operator << (ofstream &output, char &x);

ofstream &operator << (ofstream &output, signed char &x);

ofstream &operator << (ofstream &output, unsigned char &x);

#ifdef __GNUC__
#if defined(GCCVERSION_LTE) && GCCVERSION_LTE(4, 8, 5)
#else
#ifdef __aarch64__
ofstream &operator << (ofstream &output, float16_t &x);
ofstream &operator << (ofstream &output, float16_t _Complex &x);
#endif
#endif
#endif

#ifdef __aarch64__
#ifdef __GNUC__
#if defined(GCCVERSION_LTE) && GCCVERSION_LTE(10, 0, 0)

#else

ofstream &operator << (ofstream &output, bfloat16_t &x);
#endif
#endif
#endif

#ifndef __aarch64__
#ifndef __INTEL_COMPILER
ofstream &operator << (ofstream &output, __bfloat16 &x);

ofstream &operator << (ofstream &output, _Float16 &x);

ofstream &operator << (ofstream &output, _Float16 _Complex &x);
#endif
#endif

ofstream &operator << (ofstream &output, float &x);

ofstream &operator << (ofstream &output, double &x);

ofstream &operator << (ofstream &output, m64s8 &x);

ofstream &operator << (ofstream &output, m64s16 &x);

ofstream &operator << (ofstream &output, m64s32 &x);

ofstream &operator << (ofstream &output, m64s64 &x);

ofstream &operator << (ofstream &output, m64u8 &x);

ofstream &operator << (ofstream &output, m64u16 &x);

ofstream &operator << (ofstream &output, m64u32 &x);

ofstream &operator << (ofstream &output, m64u64 &x);

ofstream &operator << (ofstream &input, m64f32 &x);

ofstream &operator << (ofstream &output, m128is8 &x);

ofstream &operator << (ofstream &output, m128is16 &x);

#ifndef __INTEL_COMPILER
ofstream &operator << (ofstream &output, m128if16 &x);
ofstream &operator << (ofstream &output, m128ibf16 &x);
#endif

ofstream &operator << (ofstream &output, m128is32 &x);

ofstream &operator << (ofstream &output, m128is64 &x);

ofstream &operator << (ofstream &output, m128iu8 &x);

ofstream &operator << (ofstream &output, m128iu16 &x);

ofstream &operator << (ofstream &output, m128iu32 &x);

ofstream &operator << (ofstream &output, m128iu64 &x);

ofstream &operator << (ofstream &output, m128df64 &x);

ofstream &operator << (ofstream &output, m128f32 &x);

ofstream &operator << (ofstream &output, m256is8 &x);

ofstream &operator << (ofstream &output, m256is16 &x);

#ifndef __INTEL_COMPILER
ofstream &operator << (ofstream &output, m256if16 &x);
ofstream &operator << (ofstream &output, m256ibf16 &x);
#endif

ofstream &operator << (ofstream &output, m256is32 &x);

ofstream &operator << (ofstream &output, m256is64 &x);

ofstream &operator << (ofstream &output, m256iu8 &x);

ofstream &operator << (ofstream &output, m256iu16 &x);

ofstream &operator << (ofstream &output, m256iu32 &x);

ofstream &operator << (ofstream &output, m256iu64 &x);

ofstream &operator << (ofstream &output, m256f32 &x);

ofstream &operator << (ofstream &output, m256df64 &x);

ofstream &operator << (ofstream &output, m512is8 &x);

ofstream &operator << (ofstream &output, m512is16 &x);

ofstream &operator << (ofstream &output, m512is32 &x);

ofstream &operator << (ofstream &output, m512is64 &x);

ofstream &operator << (ofstream &output, m512iu8 &x);

ofstream &operator << (ofstream &output, m512iu16 &x);

ofstream &operator << (ofstream &output, m512iu32 &x);

ofstream &operator << (ofstream &output, m512iu64 &x);

#ifndef __INTEL_COMPILER
ofstream &operator << (ofstream &output, m512if16 &x);
ofstream &operator << (ofstream &output, m512ibf16 &x);
#endif

ofstream &operator << (ofstream &output, m512df64 &x);

ofstream &operator << (ofstream &output, m512f32 &x);

/*
    The new structure fstream input and output overloads declaration add here
*/

#endif /* STREAM_UNIT_H__ */
