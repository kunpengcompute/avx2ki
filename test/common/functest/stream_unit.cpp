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
#include "stream_unit.h"
#include <iostream>
#include <iomanip>
#include <string>
#include <sstream>
#include <math.h>

using namespace std;

ifstream &operator >> (ifstream &input, char &x)
{
    int y;
    input >> y;
    x = y;
    return input;
}

ifstream &operator >> (ifstream &input, signed char &x)
{
    int y;
    input >> y;
    x = y;
    return input;
}

ifstream &operator >> (ifstream &input, unsigned char &x)
{
    unsigned int y;
    input >> y;
    x = y;
    return input;
}

#ifdef __GNUC__
#if defined(GCCVERSION_LTE) && GCCVERSION_LTE(4, 8, 5)
#else
#ifdef __aarch64__
ifstream &operator >> (ifstream &input, float16_t &x)
{
    int16_t y;
    float16_t *temp = (float16_t *)&y;
    input >> y;

    x = *temp;
    return input;
}

ifstream &operator >> (ifstream &input, float16_t _Complex &x)
{
    fpc16cpx f;
    int16_t y1, y2;
    float16_t *temp1 = (float16_t *)&y1;
    float16_t *temp2 = (float16_t *)&y2;
    input >> y1 >> y2;

    f.ft[0] = *temp1;
    f.ft[1] = *temp2;

    x = f.cpx;
    return input;
}

#endif
#endif
#endif

#ifdef __aarch64__
#ifdef __GNUC__
#if defined(GCCVERSION_LTE) && GCCVERSION_LTE(10, 0, 0)

#else

ifstream &operator >> (ifstream &input, bfloat16_t &x)
{
    int16_t y;
    bfloat16_t *temp = (bfloat16_t *)&y;
    input >> y;

    x = *temp;
    return input;
}
#endif
#endif
#endif

#ifndef __aarch64__
#ifndef __INTEL_COMPILER
ifstream &operator >> (ifstream &input, __bfloat16 &x)
{
    int16_t y;
    __bfloat16 *temp = (__bfloat16 *)&y;
    input >> y;

    x = *temp;
    return input;
}

ifstream &operator >> (ifstream &input, _Float16 &x)
{
    int16_t y;
    _Float16 *temp = (_Float16 *)&y;
    input >> y;

    x = *temp;
    return input;
}

ifstream &operator >> (ifstream &input, _Float16 _Complex &x)
{
    fpc16cpx f;
    int16_t y1, y2;
    float16_t *temp1 = (float16_t *)&y1;
    float16_t *temp2 = (float16_t *)&y2;
    input >> y1 >> y2;

    f.ft[0] = *temp1;
    f.ft[1] = *temp2;

    x = f.cpx;
    return input;
}

#endif
#endif

ifstream &operator >> (ifstream &input, float &x)
{
    string val;
    input >> val;
    if (val == "inf" || val == "-inf") {
        x = (val[0] == '-' ? -INFINITY : INFINITY);
    } else if (val == "nan" || val == "-nan") {
        x = (val[0] == '-' ? -NAN : NAN);
    } else {
        istringstream sinput(val);
        sinput >> x;
    }
    return input;
}

ifstream &operator >> (ifstream &input, double &x)
{
    string val;
    input >> val;
    if (val == "inf" || val == "-inf") {
        x = (val[0] == '-' ? -INFINITY : INFINITY);
    } else if (val == "nan" || val == "-nan") {
        x = (val[0] == '-' ? -NAN : NAN);
    } else {
        istringstream sinput(val);
        sinput >> x;
    }
    return input;
}

ifstream &operator >> (ifstream &input, m64s8 &x)
{
    int32_t size = sizeof(m64s8) / sizeof(int8_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}

ifstream &operator >> (ifstream &input, m64s16 &x)
{
    int32_t size = sizeof(m64s16) / sizeof(int16_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}

ifstream &operator >> (ifstream &input, m64s32 &x)
{
    int32_t size = sizeof(m64s32) / sizeof(int32_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}

ifstream &operator >> (ifstream &input, m64s64 &x)
{
    int32_t size = sizeof(m64s64) / sizeof(int64_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[0];
    }
    return input;
}

ifstream &operator >> (ifstream &input, m64u8 &x)
{
    int32_t size = sizeof(m64u8) / sizeof(uint8_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}

ifstream &operator >> (ifstream &input, m64u16 &x)
{
    int32_t size = sizeof(m64u16) / sizeof(uint16_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}

ifstream &operator >> (ifstream &input, m64u32 &x)
{
    int32_t size = sizeof(m64u32) / sizeof(uint32_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}

ifstream &operator >> (ifstream &input, m64u64 &x)
{
    int32_t size = sizeof(m64u64) / sizeof(uint64_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}

ifstream &operator >> (ifstream &input, m64f32 &x)
{
    int32_t size = sizeof(m64f32) / sizeof(float32_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}

ifstream &operator >> (ifstream &input, m128is8 &x)
{
    int32_t size = sizeof(m128is8) / sizeof(int8_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}

ifstream &operator >> (ifstream &input, m128is16 &x)
{
    int32_t size = sizeof(m128is16) / sizeof(int16_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}

#ifndef __INTEL_COMPILER
ifstream &operator >> (ifstream &input, m128if16 &x)
{
    int32_t size = sizeof(m128if16) / sizeof(int16_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}

ifstream &operator >> (ifstream &input, m128ibf16 &x)
{
    int32_t size = sizeof(m128ibf16) / sizeof(int16_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}
#endif

ifstream &operator >> (ifstream &input, m128is32 &x)
{
    int32_t size = sizeof(m128is32) / sizeof(int32_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}

ifstream &operator >> (ifstream &input, m128is64 &x)
{
    int32_t size = sizeof(m128is64) / sizeof(int64_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}

ifstream &operator >> (ifstream &input, m128iu8 &x)
{
    int32_t size = sizeof(m128iu8) / sizeof(uint8_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}

ifstream &operator >> (ifstream &input, m128iu16 &x)
{
    int32_t size = sizeof(m128iu16) / sizeof(uint16_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}

ifstream &operator >> (ifstream &input, m128iu32 &x)
{
    int32_t size = sizeof(m128iu32) / sizeof(uint32_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}

ifstream &operator >> (ifstream &input, m128iu64 &x)
{
    int32_t size = sizeof(m128iu64) / sizeof(uint64_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}

ifstream &operator >> (ifstream &input, m128df64 &x)
{
    int32_t size = sizeof(m128df64) / sizeof(float64_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}

ifstream &operator >> (ifstream &input, m128f32 &x)
{
    int32_t size = sizeof(m128f32) / sizeof(float32_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}

ifstream &operator >> (ifstream &input, m256is8 &x)
{
    int32_t size = sizeof(m256is8) / sizeof(int8_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}

ifstream &operator >> (ifstream &input, m256is16 &x)
{
    int32_t size = sizeof(m256is16) / sizeof(int16_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}

#ifndef __INTEL_COMPILER
ifstream &operator >> (ifstream &input, m256if16 &x)
{
    int32_t size = sizeof(m256if16) / sizeof(int16_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}

ifstream &operator >> (ifstream &input, m256ibf16 &x)
{
    int32_t size = sizeof(m256ibf16) / sizeof(int16_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}
#endif

ifstream &operator >> (ifstream &input, m256is32 &x)
{
    int32_t size = sizeof(m256is32) / sizeof(int32_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}

ifstream &operator >> (ifstream &input, m256is64 &x)
{
    int32_t size = sizeof(m256is64) / sizeof(int64_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}

ifstream &operator >> (ifstream &input, m256iu8 &x)
{
    int32_t size = sizeof(m256iu8) / sizeof(uint8_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}

ifstream &operator >> (ifstream &input, m256iu16 &x)
{
    int32_t size = sizeof(m256iu16) / sizeof(uint16_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}

ifstream &operator >> (ifstream &input, m256iu32 &x)
{
    int32_t size = sizeof(m256iu32) / sizeof(uint32_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}

ifstream &operator >> (ifstream &input, m256iu64 &x)
{
    int32_t size = sizeof(m256iu64) / sizeof(uint64_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}

ifstream &operator >> (ifstream &input, m256f32 &x)
{
    int32_t size = sizeof(m256f32) / sizeof(float32_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}

ifstream &operator >> (ifstream &input, m256df64 &x)
{
    int32_t size = sizeof(m256df64) / sizeof(float64_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}

ifstream &operator >> (ifstream &input, m512is8 &x)
{
    int32_t size = sizeof(m512is8) / sizeof(int8_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}

ifstream &operator >> (ifstream &input, m512is16 &x)
{
    int32_t size = sizeof(m512is16) / sizeof(int16_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}

ifstream &operator >> (ifstream &input, m512is32 &x)
{
    int32_t size = sizeof(m512is32) / sizeof(int32_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}

ifstream &operator >> (ifstream &input, m512is64 &x)
{
    int32_t size = sizeof(m512is64) / sizeof(int64_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}

ifstream &operator >> (ifstream &input, m512iu8 &x)
{
    int32_t size = sizeof(m512iu8) / sizeof(uint8_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}

ifstream &operator >> (ifstream &input, m512iu16 &x)
{
    int32_t size = sizeof(m512iu16) / sizeof(uint16_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}

ifstream &operator >> (ifstream &input, m512iu32 &x)
{
    int32_t size = sizeof(m512iu32) / sizeof(uint32_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}

ifstream &operator >> (ifstream &input, m512iu64 &x)
{
    int32_t size = sizeof(m512iu64) / sizeof(uint64_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}

ifstream &operator >> (ifstream &input, m512df64 &x)
{
    int32_t size = sizeof(m512df64) / sizeof(double);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}

ifstream &operator >> (ifstream &input, m512f32 &x)
{
    int32_t size = sizeof(m512f32) / sizeof(float);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}

#ifndef __INTEL_COMPILER
ifstream &operator >> (ifstream &input, m512if16 &x)
{
    int32_t size = sizeof(m512if16) / sizeof(int16_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}

ifstream &operator >> (ifstream &input, m512ibf16 &x)
{
    int32_t size = sizeof(m512ibf16) / sizeof(int16_t);
    for (int32_t i = 0; i < size; ++i) {
        input >> x.ptr[i];
    }
    return input;
}
#endif

ofstream &operator << (ofstream &output, char &x)
{
    output << (int)x;
    return output;
}

ofstream &operator << (ofstream &output, signed char &x)
{
    output << (int)x;
    return output;
}

ofstream &operator << (ofstream &output, unsigned char &x)
{
    output << (int)x;
    return output;
}

#ifdef __GNUC__
#if defined(GCCVERSION_LTE) && GCCVERSION_LTE(4, 8, 5)
#else
#ifdef __aarch64__
ofstream &operator << (ofstream &output, float16_t &x)
{
    float16_t temp = x;
    int16_t * dst = (int16_t *)&temp;
    output << *dst;

    return output;
}

ofstream &operator << (ofstream &output, float16_t _Complex &x)
{
    fpc16cpx f;
    f.cpx = x;
    int16_t * dst = (int16_t *)f.ft;
    output << *dst << " " << *(dst + 1);

    return output;
}

#endif
#endif
#endif

#ifdef __aarch64__
#ifdef __GNUC__
#if defined(GCCVERSION_LTE) && GCCVERSION_LTE(10, 0, 0)

#else

ofstream &operator << (ofstream &output, bfloat16_t &x)
{
    bfloat16_t temp = x;
    int16_t * dst = (int16_t *)&temp;
    output << *dst;

    return output;
}
#endif
#endif
#endif

#ifndef __aarch64__
#ifndef __INTEL_COMPILER
ofstream &operator << (ofstream &output, __bfloat16 &x)
{
    __bfloat16 temp = x;
    int16_t * dst = (int16_t *)&temp;
    output << *dst;

    return output;
}

ofstream &operator << (ofstream &output, _Float16 &x)
{
    _Float16 temp = x;
    int16_t * dst = (int16_t *)&temp;
    output << *dst;

    return output;
}

ofstream &operator << (ofstream &output, _Float16 _Complex &x)
{
    fpc16cpx f;
    f.cpx = x;
    int16_t * dst = (int16_t *)f.ft;
    output << *dst << " " << *(dst + 1);

    return output;
}

#endif
#endif

ofstream &operator << (ofstream &output, float &x)
{
    output << setprecision(8) << x;
    return output;
}

ofstream &operator << (ofstream &output, double &x)
{
    output << setprecision(16) << x;
    return output;
}

ofstream &operator << (ofstream &output, m64s8 &x)
{
    int32_t size = sizeof(m64s8) / sizeof(int8_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}

ofstream &operator << (ofstream &output, m64s16 &x)
{
    int32_t size = sizeof(m64s16) / sizeof(int16_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}

ofstream &operator << (ofstream &output, m64s32 &x)
{
    int32_t size = sizeof(m64s32) / sizeof(int32_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}

ofstream &operator << (ofstream &output, m64s64 &x)
{
    int32_t size = sizeof(m64s64) / sizeof(int64_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}

ofstream &operator << (ofstream &output, m64u8 &x)
{
    int32_t size = sizeof(m64u8) / sizeof(uint8_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}

ofstream &operator << (ofstream &output, m64u16 &x)
{
    int32_t size = sizeof(m64u16) / sizeof(uint16_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}

ofstream &operator << (ofstream &output, m64u32 &x)
{
    int32_t size = sizeof(m64u32) / sizeof(uint32_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}

ofstream &operator << (ofstream &output, m64u64 &x)
{
    int32_t size = sizeof(m64u64) / sizeof(uint64_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}

ofstream &operator << (ofstream &output, m64f32 &x)
{
    int32_t size = sizeof(m64f32) / sizeof(float32_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}

ofstream &operator << (ofstream &output, m128is8 &x)
{
    int32_t size = sizeof(m128is8) / sizeof(int8_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}

ofstream &operator << (ofstream &output, m128is16 &x)
{
    int32_t size = sizeof(m128is16) / sizeof(int16_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}

#ifndef __INTEL_COMPILER
ofstream &operator << (ofstream &output, m128if16 &x)
{
    int32_t size = sizeof(m128if16) / sizeof(int16_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}

ofstream &operator << (ofstream &output, m128ibf16 &x)
{
    int32_t size = sizeof(m128ibf16) / sizeof(int16_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}
#endif

ofstream &operator << (ofstream &output, m128is32 &x)
{
    int32_t size = sizeof(m128is32) / sizeof(int32_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}

ofstream &operator << (ofstream &output, m128is64 &x)
{
    int32_t size = sizeof(m128is64) / sizeof(int64_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}

ofstream &operator << (ofstream &output, m128iu8 &x)
{
    int32_t size = sizeof(m128iu8) / sizeof(uint8_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}

ofstream &operator << (ofstream &output, m128iu16 &x)
{
    int32_t size = sizeof(m128iu16) / sizeof(uint16_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}

ofstream &operator << (ofstream &output, m128iu32 &x)
{
    int32_t size = sizeof(m128iu32) / sizeof(uint32_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}

ofstream &operator << (ofstream &output, m128iu64 &x)
{
    int32_t size = sizeof(m128iu64) / sizeof(uint64_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}

ofstream &operator << (ofstream &output, m128df64 &x)
{
    int32_t size = sizeof(m128df64) / sizeof(float64_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}

ofstream &operator << (ofstream &output, m128f32 &x)
{
    int32_t size = sizeof(m128f32) / sizeof(float32_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}

ofstream &operator << (ofstream &output, m256is8 &x)
{
    int32_t size = sizeof(m256is8) / sizeof(int8_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}

ofstream &operator << (ofstream &output, m256is16 &x)
{
    int32_t size = sizeof(m256is16) / sizeof(int16_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}

#ifndef __INTEL_COMPILER
ofstream &operator << (ofstream &output, m256if16 &x)
{
    int32_t size = sizeof(m256if16) / sizeof(int16_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}

ofstream &operator << (ofstream &output, m256ibf16 &x)
{
    int32_t size = sizeof(m256ibf16) / sizeof(int16_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}
#endif

ofstream &operator << (ofstream &output, m256is32 &x)
{
    int32_t size = sizeof(m256is32) / sizeof(int32_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}

ofstream &operator << (ofstream &output, m256is64 &x)
{
    int32_t size = sizeof(m256is64) / sizeof(int64_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}

ofstream &operator << (ofstream &output, m256iu8 &x)
{
    int32_t size = sizeof(m256iu8) / sizeof(uint8_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}

ofstream &operator << (ofstream &output, m256iu16 &x)
{
    int32_t size = sizeof(m256iu16) / sizeof(uint16_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}

ofstream &operator << (ofstream &output, m256iu32 &x)
{
    int32_t size = sizeof(m256iu32) / sizeof(uint32_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}

ofstream &operator << (ofstream &output, m256iu64 &x)
{
    int32_t size = sizeof(m256iu64) / sizeof(uint64_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}

ofstream &operator << (ofstream &output, m256f32 &x)
{
    int32_t size = sizeof(m256f32) / sizeof(float32_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}

ofstream &operator << (ofstream &output, m256df64 &x)
{
    int32_t size = sizeof(m256df64) / sizeof(float64_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}

ofstream &operator << (ofstream &output, m512is8 &x)
{
    int32_t size = sizeof(m512is8) / sizeof(int8_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}

ofstream &operator << (ofstream &output, m512is16 &x)
{
    int32_t size = sizeof(m512is16) / sizeof(int16_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}

ofstream &operator << (ofstream &output, m512is32 &x)
{
    int32_t size = sizeof(m512is32) / sizeof(int32_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}

ofstream &operator << (ofstream &output, m512is64 &x)
{
    int32_t size = sizeof(m512is64) / sizeof(int64_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}

ofstream &operator << (ofstream &output, m512iu8 &x)
{
    int32_t size = sizeof(m512iu8) / sizeof(uint8_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}

ofstream &operator << (ofstream &output, m512iu16 &x)
{
    int32_t size = sizeof(m512iu16) / sizeof(uint16_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}

ofstream &operator << (ofstream &output, m512iu32 &x)
{
    int32_t size = sizeof(m512iu32) / sizeof(uint32_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}

ofstream &operator << (ofstream &output, m512iu64 &x)
{
    int32_t size = sizeof(m512iu64) / sizeof(uint64_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}

#ifndef __INTEL_COMPILER
ofstream &operator << (ofstream &output, m512if16 &x)
{
    int32_t size = sizeof(m512if16) / sizeof(int16_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}

ofstream &operator << (ofstream &output, m512ibf16 &x)
{
    int32_t size = sizeof(m512ibf16) / sizeof(int16_t);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}
#endif

ofstream &operator << (ofstream &output, m512df64 &x)
{
    int32_t size = sizeof(m512df64) / sizeof(double);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}

ofstream &operator << (ofstream &output, m512f32 &x)
{
    int32_t size = sizeof(m512f32) / sizeof(float);
    for (int32_t i = 0; i < size; ++i) {
        output << x.ptr[i] << " ";
    }
    return output;
}


/*
    The new structure fstream input and output overloads implementation add here
*/
