/*
 * Copyright (c) 2026 Huawei Technologies Co., Ltd.
 *
 * AVX2KI is licensed under Mulan PSL v2.
 * You can use this software according to the terms and conditions of the Mulan PSL v2.
 * You may obtain a copy of Mulan PSL v2 at:
 *          http://license.coscl.org.cn/MulanPSL2
 * THIS SOFTWARE IS PROVIDED ON AN "AS IS" BASIS, WITHOUT WARRANTIES OF ANY KIND,
 * EITHER EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO NON-INFRINGEMENT,
 * MERCHANTABILITY OR FIT FOR A PARTICULAR PURPOSE.
 * See the Mulan PSL v2 for more details.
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
