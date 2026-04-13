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

#ifndef READ_WRITE_VALUE_H__
#define READ_WRITE_VALUE_H__

#include "stream_unit.h"
#include "gtest/gtest.h"
#include <math.h>
#include <string>
#include <iostream>

template <typename T> bool ReadVal(ifstream &input, T &val)
{
    if (!(input >> val)) {
        return false;
    }
    return true;
}


template <typename T> bool ReadArray(ifstream &input, T *array, int32_t len)
{
    for (int32_t i = 0; i < len; ++i) {
        if (!(input >> array[i])) {
            return false;
        }
    }
    return true;
}


template <typename T> void WriteVal(ofstream &output, T &val)
{
    output << val << endl;
}

template <typename T> void WritePre(ofstream &output, T &val)
{
    output << val;
}

template <typename T> void WriteArray(ofstream &output, T *array, int32_t len)
{
    for (int32_t i = 0; i < len; ++i) {
        if ((i + 1) == len) {
            output << array[i] << endl;
        } else {
            output << array[i] << " ";
        }
    }
}

template <typename T> void WriteValHex(ofstream &output, T &val)
{
    (void)output;
    (void)val;
    ASSERT_TRUE(false) << "Currently only supports floating point32_t data types";
}

template <> void WriteValHex<float>(ofstream &output, float &val);

template <> void WriteValHex<double>(ofstream &output, double &val);

template <typename T> void WriteArrayHex(ofstream &output, T *array, int32_t len)
{
    (void)output;
    (void)array;
    (void)len;
    ASSERT_TRUE(false) << "Currently only supports floating point32_t data types";
}

template <> void WriteArrayHex<float>(ofstream &output, float *array, int32_t len);

template <> void WriteArrayHex<double>(ofstream &output, double *array, int32_t len);
#ifdef __GNUC__
#if defined(GCCVERSION_LTE) && GCCVERSION_LTE(4, 8, 5)

#else
template <> void WriteArrayHex<float16_t>(ofstream &output, float16_t *array, int32_t len);
#endif
#endif

#ifdef __aarch64__
#ifdef __GNUC__
#if defined(GCCVERSION_LTE) && GCCVERSION_LTE(10, 0, 0)

#else
template <> void WriteArrayHex<bfloat16_t>(ofstream &output, bfloat16_t *array, int32_t len);
#endif
#endif
#endif

#ifndef __aarch64__
#ifndef __INTEL_COMPILER
template <> void WriteArrayHex<__bfloat16>(ofstream &output, __bfloat16 *array, int32_t len);
template <> void WriteArrayHex<_Float16>(ofstream &output, _Float16 *array, int32_t len);
#endif
#endif

template <> void WriteArrayHex<int16_t>(ofstream &output, int16_t *array, int32_t len);

template <typename T> bool ReadArray_2(ifstream &input, T *array, int32_t len_r, int32_t len_c)
{
    for (int32_t i = 0; i < len_r; i++) {
        for (int32_t j = 0; j < len_c; j++) {
            if ((i * len_c + j) < 0) {
                return false;
            } else if (!(input >> array[i * len_c + j])) {
                return false;
            }
        }
    }
    return true;
}

template <typename T> void WriteArray_2(ofstream &output, T *array, int32_t len_r, int32_t len_c)
{
    for (int32_t i = 0; i < len_r; ++i) {
        for (int32_t j = 0; j < len_c; ++j) {
            if ((i + 1) == len_r && (j + 1) == len_c) {
                output << array[i][j] << endl;
            } else {
                output << array[i][j] << " ";
            }
        }
    }
}

#endif /* FUNC_COMMON_H__ */
