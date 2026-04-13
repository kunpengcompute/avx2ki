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

#include "read_write_value.h"

using namespace std;

template<>
void WriteValHex<float>(ofstream& output, float& val)
{
    uint32_t x = *(uint32_t *)&val;
    output << hex;

    if (::isinf(val) || ::isnan(val)) {
        output << val << endl;
    } else {
        output << x << endl;
    }
    output << dec;
}

template<>
void WriteValHex<double>(ofstream& output, double& val)
{
    uint64_t x = *(uint64_t*)&val;
    output << hex;

    if (::isinf(val) || ::isnan(val)) {
        output << val << endl;
    } else {
        output << x << endl;
    }
    output << dec;
}

template<>
void WriteArrayHex<float>(ofstream& output, float *array, int32_t len)
{
    uint32_t *x = (uint32_t *)array;
    output << hex;
    for (int32_t i = 0; i < len; ++i) {
        if (::isinf(array[i]) || ::isnan(array[i])) {
            output << array[i];
        } else {
            output << x[i];
        }
        if (i + 1 < len) {
            output << " ";
        } else {
            output << endl;
        }
    }
    output << dec;
}

#ifdef __aarch64__
template<>
void WriteArrayHex<int16_t>(ofstream& output, int16_t *array, int32_t len)
{
    uint16_t *x = (uint16_t *)array;
    output << hex;
    WriteArray(output, x, len);
    output << dec;
}
#endif

#ifdef __GNUC__
#if defined(GCCVERSION_LTE) && GCCVERSION_LTE(4, 8, 5)
#else
template<>
void WriteArrayHex<float16_t>(ofstream& output, float16_t *array, int32_t len)
{
    int16_t *x = (int16_t *)array;
    output << hex;
    WriteArray(output, x, len);
    output << dec;
}

#endif
#endif

#ifdef __aarch64__
#ifdef __GNUC__
#if defined(GCCVERSION_LTE) && GCCVERSION_LTE(10, 0, 0)

#else
template<>
void WriteArrayHex<bfloat16_t>(ofstream& output, bfloat16_t *array, int32_t len)
{
    int16_t *x = (int16_t *)array;
    output << hex;
    WriteArray(output, x, len);
    output << dec;
}

#endif
#endif
#endif

#ifndef __aarch64__
#ifndef __INTEL_COMPILER
template<>
void WriteArrayHex<__bfloat16>(ofstream& output, __bfloat16 *array, int32_t len)
{
    int16_t *x = (int16_t *)array;
    output << hex;
    WriteArray(output, x, len);
    output << dec;
}

template<>
void WriteArrayHex<_Float16>(ofstream& output, _Float16 *array, int32_t len)
{
    int16_t *x = (int16_t *)array;
    output << hex;
    WriteArray(output, x, len);
    output << dec;
}

#endif
#endif

template<>
void WriteArrayHex<double>(ofstream& output, double *array, int32_t len)
{
    uint64_t *x = (uint64_t *)array;
    output << hex;
    for (int32_t i = 0; i < len; ++i) {
        if (::isinf(array[i]) || ::isnan(array[i])) {
            output << array[i];
        } else {
            output << x[i];
        }
        if (i + 1 < len) {
            output << " ";
        } else {
            output << endl;
        }
    }
    output << dec;
}
