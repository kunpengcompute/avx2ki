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
#ifndef RANDOM_H__
#define RANDOM_H__

#ifdef __aarch64__
#include "avx2ki.h"
#else
#include "avx2ki_redefine.h"
#endif

#include "gtest/gtest.h"

#include <math.h>
#include <time.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define ZERO 0
#define R_INT8_MIN -128
#define R_UINT8_MAX 256
#define R_INT16_MIN -32768
#define R_UINT16_MAX 65536

static bool g_randInit = false;

inline void RandInit()
{
    if (!g_randInit) {
        srand(time(NULL));
        srand48(time(NULL));
        g_randInit = true;
    }
}


template <typename T> inline T GenerateRandomVal(T &val)
{
    ASSERT_TRUE(false) << "Currently this type of random generation is not implemented";
}

template <typename T> inline T GenerateRandomAlpha(int32_t len)
{
    ASSERT_TRUE(false) << "Currently this type of random generation is not implemented";
}

template <typename T> inline T GenerateRandomValInExp(int32_t minExp, int32_t maxExp)
{
    ASSERT_TRUE(false) << "Currently this type of random generation is not implemented";
}

template <typename T> inline T GenerateRandomValInScale(int32_t minScale, int32_t maxScale)
{
    ASSERT_TRUE(false) << "Currently this type of random generation is not implemented";
}

template <> inline int8_t GenerateRandomVal<int8_t>(int8_t &val)
{
    RandInit();
    val = rand() % R_UINT8_MAX + R_INT8_MIN;
    return val;
}

template <> inline char GenerateRandomVal<char>(char &val)
{
    RandInit();
    val = rand() % R_UINT8_MAX + R_INT8_MIN;
    return val;
}

template <> inline uint8_t GenerateRandomVal<uint8_t>(uint8_t &val)
{
    RandInit();
    val = rand() % R_UINT8_MAX;
    return val;
}

template <> inline int16_t GenerateRandomVal<int16_t>(int16_t &val)
{
    RandInit();
    val = rand() % R_UINT16_MAX + R_INT16_MIN;
    return val;
}

template <> inline uint16_t GenerateRandomVal<uint16_t>(uint16_t &val)
{
    RandInit();
    val = rand() % R_UINT16_MAX;
    return val;
}

template <> inline int32_t GenerateRandomVal<int32_t>(int32_t &val)
{
    RandInit();
    val = rand();
    if (rand() % 0x2)
        val = -val;
    return val;
}

template <> inline uint32_t GenerateRandomVal<uint32_t>(uint32_t &val)
{
    RandInit();
    val = (uint32_t)rand() + rand();
    return val;
}

template <> inline long int GenerateRandomVal<long int>(long int &val)
{
    RandInit();
    int sizeUnit = 0x20;
    if (sizeof(long int) == sizeUnit) {
        val = rand();
    } else {
        val = ((long int)rand() + rand()) * rand();
    }
    return (rand() % 0x2) == 0 ? val : -val;
}

template <> inline long unsigned int GenerateRandomVal<long unsigned int>(long unsigned int &val)
{
    RandInit();
    int sizeUnit = 0x20;
    if (sizeof(long int) == sizeUnit) {
        val = (long unsigned int)rand() + rand();
    } else {
        val = ((long long unsigned int)rand() + rand()) * ((long long unsigned int)rand() + rand());
    }
    return val;
}

template <> inline long long int GenerateRandomVal<long long int>(long long int &val)
{
    RandInit();
    val = ((long long int)rand() + rand()) * rand();
    if (rand() % 0x2) {
        val = -val;
    }
    return val;
}

template <> inline long long unsigned int GenerateRandomVal<long long unsigned int>(long long unsigned int &val)
{
    RandInit();
    val = ((long long unsigned int)rand() + rand()) * ((long long unsigned int)rand() + rand());
    return val;
}

#ifdef __aarch64__
#ifdef __GNUC__
#if defined(GCCVERSION_LTE) && GCCVERSION_LTE(4, 8, 5)

#else
template <> inline float16_t GenerateRandomVal<float16_t>(float16_t &val)
{
    RandInit();
    static const double FLOAT32_RANDOM_SEED_1 = 7.435;
    static const double FLOAT32_RANDOM_SEED_2 = 2.461;
    val = drand48() * FLOAT32_RANDOM_SEED_1 - FLOAT32_RANDOM_SEED_2;
    return val;
}

template <> inline float16_t _Complex GenerateRandomVal<float16_t _Complex>(float16_t _Complex &val)
{
    RandInit();
    static const double FLOAT32_RANDOM_SEED_1 = 7.435;
    static const double FLOAT32_RANDOM_SEED_2 = 2.461;
    fpc16cpx f;
    f.ft[0] = drand48() * FLOAT32_RANDOM_SEED_1 - FLOAT32_RANDOM_SEED_2;
    f.ft[1] = drand48() * FLOAT32_RANDOM_SEED_1 - FLOAT32_RANDOM_SEED_2;
    val = f.cpx;
    return val;
}

#endif
#endif
#endif

#ifdef __aarch64__
#ifdef __GNUC__
#if defined(GCCVERSION_LTE) && GCCVERSION_LTE(10, 0, 0)

#else

template <> inline bfloat16_t GenerateRandomVal<bfloat16_t>(bfloat16_t &val)
{
    RandInit();
    static const double FLOAT32_RANDOM_SEED_1 = 7.435;
    static const double FLOAT32_RANDOM_SEED_2 = 2.461;
    float16_t tmp = drand48() * FLOAT32_RANDOM_SEED_1 - FLOAT32_RANDOM_SEED_2;

    bfloat16_t *temp = (bfloat16_t *)&tmp;
    val = *temp;
    return val;
}

#endif
#endif
#endif

#ifndef __aarch64__
#ifndef __INTEL_COMPILER
template <> inline __bfloat16 GenerateRandomVal<__bfloat16>(__bfloat16 &val)
{
    RandInit();
    static const double FLOAT32_RANDOM_SEED_1 = 7.435;
    static const double FLOAT32_RANDOM_SEED_2 = 2.461;
    float16_t tmp = drand48() * FLOAT32_RANDOM_SEED_1 - FLOAT32_RANDOM_SEED_2;

    __bfloat16 *temp = (__bfloat16 *)&tmp;
    val = *temp;
    return val;
}

template <> inline _Float16 GenerateRandomVal<_Float16>(_Float16 &val)
{
    RandInit();
    static const double FLOAT32_RANDOM_SEED_1 = 7.435;
    static const double FLOAT32_RANDOM_SEED_2 = 2.461;
    float16_t tmp = drand48() * FLOAT32_RANDOM_SEED_1 - FLOAT32_RANDOM_SEED_2;

    _Float16 *temp = (_Float16 *)&tmp;
    val = *temp;
    return val;
}

template <> inline _Float16 _Complex GenerateRandomVal<_Float16 _Complex>(_Float16 _Complex &val)
{
    RandInit();
    static const double FLOAT32_RANDOM_SEED_1 = 7.435;
    static const double FLOAT32_RANDOM_SEED_2 = 2.461;
    fpc16cpx f;
    f.ft[0] = drand48() * FLOAT32_RANDOM_SEED_1 - FLOAT32_RANDOM_SEED_2;
    f.ft[1] = drand48() * FLOAT32_RANDOM_SEED_1 - FLOAT32_RANDOM_SEED_2;
    val = f.cpx;
    return val;
}

#endif
#endif

template <> inline float GenerateRandomVal<float>(float &val)
{
    RandInit();
    static const double FLOAT32_RANDOM_SEED_1 = 17.43519;
    static const double FLOAT32_RANDOM_SEED_2 = 2.46132;
    val = drand48() * FLOAT32_RANDOM_SEED_1 - FLOAT32_RANDOM_SEED_2;
    return val;
}

template <> inline double GenerateRandomVal<double>(double &val)
{
    RandInit();
    static const double FLOAT64_RANDOM_SEED_1 = 373.64631;
    static const double FLOAT64_RANDOM_SEED_2 = 15.84631;
    val = drand48() * FLOAT64_RANDOM_SEED_1 - FLOAT64_RANDOM_SEED_2;
    return val;
}

template <> inline m64s8 GenerateRandomVal<m64s8>(m64s8 &val)
{
    for (int32_t i = 0; i < 8; ++i) {
        GenerateRandomVal<int8_t>(val.ptr[i]);
    }
    return val;
}

template <> inline m64s16 GenerateRandomVal<m64s16>(m64s16 &val)
{
    for (int32_t i = 0; i < 4; ++i) {
        GenerateRandomVal<int16_t>(val.ptr[i]);
    }
    return val;
}

template <> inline m64s32 GenerateRandomVal<m64s32>(m64s32 &val)
{
    for (int32_t i = 0; i < 0x2; ++i) {
        GenerateRandomVal<int32_t>(val.ptr[i]);
    }
    return val;
}

template <> inline m64s64 GenerateRandomVal<m64s64>(m64s64 &val)
{
    for (int32_t i = 0; i < 1; ++i) {
        GenerateRandomVal<int64_t>(val.ptr[i]);
    }
    return val;
}

template <> inline m64u8 GenerateRandomVal<m64u8>(m64u8 &val)
{
    for (int32_t i = 0; i < 8; ++i) {
        GenerateRandomVal<uint8_t>(val.ptr[i]);
    }
    return val;
}

template <> inline m64u16 GenerateRandomVal<m64u16>(m64u16 &val)
{
    for (int32_t i = 0; i < 4; ++i) {
        GenerateRandomVal<uint16_t>(val.ptr[i]);
    }
    return val;
}

template <> inline m64u32 GenerateRandomVal<m64u32>(m64u32 &val)
{
    for (int32_t i = 0; i < 0x2; ++i) {
        GenerateRandomVal<uint32_t>(val.ptr[i]);
    }
    return val;
}

template <> inline m64u64 GenerateRandomVal<m64u64>(m64u64 &val)
{
    for (int32_t i = 0; i < 1; ++i) {
        GenerateRandomVal<uint64_t>(val.ptr[i]);
    }
    return val;
}

template <> inline m128is8 GenerateRandomVal<m128is8>(m128is8 &val)
{
    for (int32_t i = 0; i < 16; ++i) {
        GenerateRandomVal<int8_t>(val.ptr[i]);
    }
    return val;
}

template <> inline m128is16 GenerateRandomVal<m128is16>(m128is16 &val)
{
    for (int32_t i = 0; i < 8; ++i) {
        GenerateRandomVal<int16_t>(val.ptr[i]);
    }
    return val;
}

template <> inline m128is32 GenerateRandomVal<m128is32>(m128is32 &val)
{
    for (int32_t i = 0; i < 4; ++i) {
        GenerateRandomVal<int32_t>(val.ptr[i]);
    }
    return val;
}

template <> inline m128is64 GenerateRandomVal<m128is64>(m128is64 &val)
{
    for (int32_t i = 0; i < 0x2; ++i) {
        GenerateRandomVal<int64_t>(val.ptr[i]);
    }
    return val;
}

#ifndef __INTEL_COMPILER

template <> inline m128if16 GenerateRandomVal<m128if16>(m128if16 &val)
{
    for (int32_t i = 0; i < 8; ++i) {
        GenerateRandomVal<int16_t>(val.ptr[i]);
    }
    return val;
}

template <> inline m128ibf16 GenerateRandomVal<m128ibf16>(m128ibf16 &val)
{
    for (int32_t i = 0; i < 8; ++i) {
        GenerateRandomVal<int16_t>(val.ptr[i]);
    }
    return val;
}
#endif

template <> inline m128iu8 GenerateRandomVal<m128iu8>(m128iu8 &val)
{
    for (int32_t i = 0; i < 16; ++i) {
        GenerateRandomVal<uint8_t>(val.ptr[i]);
    }
    return val;
}

template <> inline m128iu16 GenerateRandomVal<m128iu16>(m128iu16 &val)
{
    for (int32_t i = 0; i < 8; ++i) {
        GenerateRandomVal<uint16_t>(val.ptr[i]);
    }
    return val;
}

template <> inline m128iu32 GenerateRandomVal<m128iu32>(m128iu32 &val)
{
    for (int32_t i = 0; i < 4; ++i) {
        GenerateRandomVal<uint32_t>(val.ptr[i]);
    }
    return val;
}

template <> inline m128iu64 GenerateRandomVal<m128iu64>(m128iu64 &val)
{
    for (int32_t i = 0; i < 0x2; ++i) {
        GenerateRandomVal<uint64_t>(val.ptr[i]);
    }
    return val;
}

template <> inline m128df64 GenerateRandomVal<m128df64>(m128df64 &val)
{
    for (int32_t i = 0; i < 0x2; ++i) {
        GenerateRandomVal<double>(val.ptr[i]);
    }
    return val;
}

template <> inline m128f32 GenerateRandomVal<m128f32>(m128f32 &val)
{
    for (int32_t i = 0; i < 4; ++i) {
        GenerateRandomVal<float>(val.ptr[i]);
    }
    return val;
}

template <> inline m256is8 GenerateRandomVal<m256is8>(m256is8 &val)
{
    for (int32_t i = 0; i < 0x20; ++i) {
        GenerateRandomVal<int8_t>(val.ptr[i]);
    }
    return val;
}

template <> inline m256is16 GenerateRandomVal<m256is16>(m256is16 &val)
{
    for (int32_t i = 0; i < 16; ++i) {
        GenerateRandomVal<int16_t>(val.ptr[i]);
    }
    return val;
}

template <> inline m256is32 GenerateRandomVal<m256is32>(m256is32 &val)
{
    for (int32_t i = 0; i < 8; ++i) {
        GenerateRandomVal<int32_t>(val.ptr[i]);
    }
    return val;
}

template <> inline m256is64 GenerateRandomVal<m256is64>(m256is64 &val)
{
    for (int32_t i = 0; i < 4; ++i) {
        GenerateRandomVal<int64_t>(val.ptr[i]);
    }
    return val;
}

#ifndef __INTEL_COMPILER

template <> inline m256if16 GenerateRandomVal<m256if16>(m256if16 &val)
{
    for (int32_t i = 0; i < 16; ++i) {
        GenerateRandomVal<int16_t>(val.ptr[i]);
    }
    return val;
}

template <> inline m256ibf16 GenerateRandomVal<m256ibf16>(m256ibf16 &val)
{
    for (int32_t i = 0; i < 16; ++i) {
        GenerateRandomVal<int16_t>(val.ptr[i]);
    }
    return val;
}
#endif

template <> inline m256iu8 GenerateRandomVal<m256iu8>(m256iu8 &val)
{
    for (int32_t i = 0; i < 0x20; ++i) {
        GenerateRandomVal<uint8_t>(val.ptr[i]);
    }
    return val;
}

template <> inline m256iu16 GenerateRandomVal<m256iu16>(m256iu16 &val)
{
    for (int32_t i = 0; i < 16; ++i) {
        GenerateRandomVal<uint16_t>(val.ptr[i]);
    }
    return val;
}

template <> inline m256iu32 GenerateRandomVal<m256iu32>(m256iu32 &val)
{
    for (int32_t i = 0; i < 8; ++i) {
        GenerateRandomVal<uint32_t>(val.ptr[i]);
    }
    return val;
}

template <> inline m256iu64 GenerateRandomVal<m256iu64>(m256iu64 &val)
{
    for (int32_t i = 0; i < 4; ++i) {
        GenerateRandomVal<uint64_t>(val.ptr[i]);
    }
    return val;
}

template <> inline m256df64 GenerateRandomVal<m256df64>(m256df64 &val)
{
    for (int32_t i = 0; i < 4; ++i) {
        GenerateRandomVal<double>(val.ptr[i]);
    }
    return val;
}

template <> inline m256f32 GenerateRandomVal<m256f32>(m256f32 &val)
{
    for (int32_t i = 0; i < 8; ++i) {
        GenerateRandomVal<float>(val.ptr[i]);
    }
    return val;
}

template <> inline m512is8 GenerateRandomVal<m512is8>(m512is8 &val)
{
    for (int32_t i = 0; i < 64; ++i) {
        GenerateRandomVal<int8_t>(val.ptr[i]);
    }
    return val;
}

template <> inline m512is16 GenerateRandomVal<m512is16>(m512is16 &val)
{
    for (int32_t i = 0; i < 0x20; ++i) {
        GenerateRandomVal<int16_t>(val.ptr[i]);
    }
    return val;
}

#ifndef __INTEL_COMPILER

template <> inline m512if16 GenerateRandomVal<m512if16>(m512if16 &val)
{
    for (int32_t i = 0; i < 0x20; ++i) {
        GenerateRandomVal<int16_t>(val.ptr[i]);
    }
    return val;
}

template <> inline m512ibf16 GenerateRandomVal<m512ibf16>(m512ibf16 &val)
{
    for (int32_t i = 0; i < 0x20; ++i) {
        GenerateRandomVal<int16_t>(val.ptr[i]);
    }
    return val;
}
#endif

template <> inline m512is32 GenerateRandomVal<m512is32>(m512is32 &val)
{
    for (int32_t i = 0; i < 16; ++i) {
        GenerateRandomVal<int32_t>(val.ptr[i]);
    }
    return val;
}

template <> inline m512is64 GenerateRandomVal<m512is64>(m512is64 &val)
{
    for (int32_t i = 0; i < 8; ++i) {
        GenerateRandomVal<int64_t>(val.ptr[i]);
    }
    return val;
}

template <> inline m512iu8 GenerateRandomVal<m512iu8>(m512iu8 &val)
{
    for (int32_t i = 0; i < 64; ++i) {
        GenerateRandomVal<uint8_t>(val.ptr[i]);
    }
    return val;
}

template <> inline m512iu16 GenerateRandomVal<m512iu16>(m512iu16 &val)
{
    for (int32_t i = 0; i < 0x20; ++i) {
        GenerateRandomVal<uint16_t>(val.ptr[i]);
    }
    return val;
}

template <> inline m512iu32 GenerateRandomVal<m512iu32>(m512iu32 &val)
{
    for (int32_t i = 0; i < 16; ++i) {
        GenerateRandomVal<uint32_t>(val.ptr[i]);
    }
    return val;
}

template <> inline m512iu64 GenerateRandomVal<m512iu64>(m512iu64 &val)
{
    for (int32_t i = 0; i < 8; ++i) {
        GenerateRandomVal<uint64_t>(val.ptr[i]);
    }
    return val;
}

template <> inline m512df64 GenerateRandomVal<m512df64>(m512df64 &val)
{
    for (int32_t i = 0; i < 8; ++i) {
        GenerateRandomVal<double>(val.ptr[i]);
    }
    return val;
}

template <> inline m512f32 GenerateRandomVal<m512f32>(m512f32 &val)
{
    for (int32_t i = 0; i < 16; ++i) {
        GenerateRandomVal<float>(val.ptr[i]);
    }
    return val;
}

template <> inline float GenerateRandomAlpha<float>(int32_t len)
{
    RandInit();
    if (len == 1) {
        return (drand48() * 123);
    }
    float max = (float)(76 * 1000 / (len - 1)) / 1000.0;
    if (rand() % 3 == 1) {
        return max;
    } else if (rand() % 3 == 0x2) {
        return -max;
    } else {
        return (drand48() * 0x2 * max - max);
    }
}

template <> inline double GenerateRandomAlpha<double>(int32_t len)
{
    RandInit();
    if (len == 1)
        return (drand48() * 123);
    double max = (double)(616 * 1000 / (len - 1)) / 1000.0;
    if (rand() % 3 == 1) {
        return max;
    } else if (rand() % 3 == 0x2) {
        return -max;
    } else {
        return (drand48() * 0x2 * max - max);
    }
}

template <> inline double GenerateRandomValInExp<double>(int32_t minExp, int32_t maxExp)
{
    RandInit();

    double value = drand48() / 2.0;

    char temp[0x20] = {0};
    snprintf(temp, sizeof(temp), "%.24E", value);
    int32_t exp = rand() % (maxExp - minExp - 1) + minExp;
    char *ptr = strstr(temp, "E");
    if (ptr != NULL) {
        snprintf(ptr + 1, sizeof(temp) - (ptr + 1 - temp), "%d", exp);
    }

    return atof(temp);
}

template <> inline int32_t GenerateRandomValInExp<int32_t>(int32_t minExp, int32_t maxExp)
{
    RandInit();
    int32_t dist = (maxExp - minExp) == 1 ? 1 : (maxExp - minExp - 1);
    int32_t temp = rand() % dist + minExp;
    return temp;
}

// [minScale, maxScale)
template <> inline int32_t GenerateRandomValInScale<int32_t>(int32_t minScale, int32_t maxScale)
{
    RandInit();
    if (minScale > maxScale) {
        int32_t tmp = minScale;
        minScale = maxScale;
        maxScale = tmp;
    }
    if (minScale == maxScale) {
        return maxScale;
    }
    int32_t temp = rand() % (maxScale - minScale) + minScale;
    return temp;
}

template <> inline long int GenerateRandomValInScale<long int>(int32_t minScale,
    int32_t maxScale)
{
    RandInit();
    if (minScale > maxScale) {
        int32_t tmp = minScale;
        minScale = maxScale;
        maxScale = tmp;
    }
    if (minScale == maxScale) {
        return maxScale;
    }
    long int val;
    if (sizeof(long int) == 0x20) {
        val = rand();
    } else {
        val = ((long int)rand() + rand()) * rand();
    }
    val = (rand() % 0x2) == 0 ? val : -val;
    long int temp = val % (maxScale - minScale) + minScale;
    return temp;
}

template <> inline long long int GenerateRandomValInScale<long long int>(int32_t minScale,
    int32_t maxScale)
{
    RandInit();
    if (minScale > maxScale) {
        int32_t tmp = minScale;
        minScale = maxScale;
        maxScale = tmp;
    }
    if (minScale == maxScale) {
        return maxScale;
    }
    long long int val = ((long long int)rand() + rand()) * rand();
    val = (rand() % 0x2) == 0 ? val : -val;
    long long int temp = val % (maxScale - minScale) + minScale;
    return temp;
}

template <typename T> inline void GenerateRandomArray(T *src, int32_t len)
{
    (void)src;
    (void)len;
    ASSERT_TRUE(false) << "Currently this type of random generation is not implemented";
}

template <typename T> inline void GenerateRandomArrayNoNan(T *src, int32_t len)
{
    (void)src;
    (void)len;
    ASSERT_TRUE(false) << "Currently this type of random generation is not implemented";
}

template <> inline void GenerateRandomArrayNoNan<float>(float *src, int32_t len)
{
    RandInit();

    for (int32_t i = 0; i < len; ++i) {
        uint32_t val = (uint32_t)rand() + rand();
        float temp = *(float *)&val;
        if (std::isnan(temp)) {
            i--;
            continue;
        }
        src[i] = temp;
    }
}

template <> inline void GenerateRandomArrayNoNan<double>(double *src, int32_t len)
{
    RandInit();

    for (int32_t i = 0; i < len; ++i) {
        uint64_t val = ((uint64_t)rand() + rand()) * rand();
        double temp = *(double *)&val;
        if (std::isnan(temp)) {
            i--;
            continue;
        }
        src[i] = temp;
    }
}

template <> inline void GenerateRandomArray<char>(char *src, int32_t len)
{
    RandInit();
    for (int32_t i = 0; i < len; ++i) {
        src[i] = rand() % R_UINT8_MAX + R_INT8_MIN;
    }
}

template <> inline void GenerateRandomArray<int8_t>(int8_t *src, int32_t len)
{
    RandInit();
    for (int32_t i = 0; i < len; ++i) {
        src[i] = rand() % R_UINT8_MAX + R_INT8_MIN;
    }
}

template <> inline void GenerateRandomArray<uint8_t>(uint8_t *src, int32_t len)
{
    RandInit();
    for (int32_t i = 0; i < len; ++i) {
        src[i] = rand() % R_UINT8_MAX;
    }
}

template <> inline void GenerateRandomArray<int16_t>(int16_t *src, int32_t len)
{
    RandInit();
    for (int32_t i = 0; i < len; ++i) {
        src[i] = rand() % R_UINT16_MAX + R_INT16_MIN;
    }
}

template <> inline void GenerateRandomArray<uint16_t>(uint16_t *src, int32_t len)
{
    RandInit();
    for (int32_t i = 0; i < len; ++i) {
        src[i] = rand() % UINT16_MAX;
    }
}

template <> inline void GenerateRandomArray<int32_t>(int32_t *src, int32_t len)
{
    RandInit();
    for (int32_t i = 0; i < len; ++i) {
        src[i] = rand();
        if (rand() % 2)
            src[i] = -src[i];
    }
}

template <> inline void GenerateRandomArray<uint32_t>(uint32_t *src, int32_t len)
{
    RandInit();
    for (int32_t i = 0; i < len; ++i) {
        src[i] = (uint32_t)rand() + rand();
    }
}

template <> inline void GenerateRandomArray<int64_t>(int64_t *src, int32_t len)
{
    RandInit();
    for (int32_t i = 0; i < len; ++i) {
        src[i] = ((int64_t)rand() + rand()) * rand();
        if (rand() % 2) {
            src[i] = -src[i];
        }
    }
}

template <> inline void GenerateRandomArray<uint64_t>(uint64_t *src, int32_t len)
{
    RandInit();
    for (int32_t i = 0; i < len; ++i) {
        src[i] = ((uint64_t)rand() + rand()) * ((uint64_t)rand() + rand());
    }
}

#ifdef __aarch64__
#ifdef __GNUC__
#if defined(GCCVERSION_LTE) && GCCVERSION_LTE(4, 8, 5)

#else
template <> inline void GenerateRandomArray<float16_t>(float16_t *src, int32_t len)
{
    static const double FLOAT32_RANDOM_SEED_1 = 7.435;
    static const double FLOAT32_RANDOM_SEED_2 = 2.461;
    RandInit();
    for (int32_t i = 0; i < len; ++i) {
        src[i] = drand48() * FLOAT32_RANDOM_SEED_1 - FLOAT32_RANDOM_SEED_2;
    }
}

template <> inline void GenerateRandomArray<float16_t _Complex>(float16_t _Complex *src, int32_t len)
{
    static const double FLOAT32_RANDOM_SEED_1 = 7.435;
    static const double FLOAT32_RANDOM_SEED_2 = 2.461;
    RandInit();
    for (int32_t i = 0; i < len; ++i) {
        fpc16cpx f;
        f.ft[0] = drand48() * FLOAT32_RANDOM_SEED_1 - FLOAT32_RANDOM_SEED_2;
        f.ft[1] = drand48() * FLOAT32_RANDOM_SEED_1 - FLOAT32_RANDOM_SEED_2;
        src[i] = f.cpx;
    }
}
#endif
#endif
#else
template <> inline void GenerateRandomArray<Ipp64s>(Ipp64s *src, int32_t len)
{
    RandInit();
    for (int32_t i = 0; i < len; ++i) {
        src[i] = ((Ipp64s)rand() + rand()) * rand();
        if (rand() % 2) {
            src[i] = -src[i];
        }
    }
}

template <> inline void GenerateRandomArray<Ipp64u>(Ipp64u *src, int32_t len)
{
    RandInit();
    for (int32_t i = 0; i < len; ++i) {
        src[i] = ((Ipp64u)rand() + rand()) * ((Ipp64u)rand() + rand());
    }
}
#endif

#ifdef __aarch64__
#ifdef __GNUC__
#if defined(GCCVERSION_LTE) && GCCVERSION_LTE(10, 0, 0)

#else
template <> inline void GenerateRandomArray<bfloat16_t>(bfloat16_t *src, int32_t len)
{
    static const double FLOAT32_RANDOM_SEED_1 = 7.435;
    static const double FLOAT32_RANDOM_SEED_2 = 2.461;
    RandInit();
    for (int32_t i = 0; i < len; ++i) {
        float16_t tmp = drand48() * FLOAT32_RANDOM_SEED_1 - FLOAT32_RANDOM_SEED_2;
        bfloat16_t *temp = (bfloat16_t *)&tmp;
        src[i] = *temp;
    }
}

#endif
#endif
#endif

#ifndef __aarch64__
#ifndef __INTEL_COMPILER
template <> inline void GenerateRandomArray<__bfloat16>(__bfloat16 *src, int32_t len)
{
    static const double FLOAT32_RANDOM_SEED_1 = 7.435;
    static const double FLOAT32_RANDOM_SEED_2 = 2.461;
    RandInit();
    for (int32_t i = 0; i < len; ++i) {
        float16_t tmp = drand48() * FLOAT32_RANDOM_SEED_1 - FLOAT32_RANDOM_SEED_2;
        __bfloat16 *temp = (__bfloat16 *)&tmp;
        src[i] = *temp;
    }
}

template <> inline void GenerateRandomArray<_Float16>(_Float16 *src, int32_t len)
{
    static const double FLOAT32_RANDOM_SEED_1 = 7.435;
    static const double FLOAT32_RANDOM_SEED_2 = 2.461;
    RandInit();
    for (int32_t i = 0; i < len; ++i) {
        float16_t tmp = drand48() * FLOAT32_RANDOM_SEED_1 - FLOAT32_RANDOM_SEED_2;
        _Float16 *temp = (_Float16 *)&tmp;
        src[i] = *temp;
    }
}

template <> inline void GenerateRandomArray<_Float16 _Complex>(_Float16 _Complex *src, int32_t len)
{
    static const double FLOAT32_RANDOM_SEED_1 = 7.435;
    static const double FLOAT32_RANDOM_SEED_2 = 2.461;
    RandInit();
    for (int32_t i = 0; i < len; ++i) {
        fpc16cpx f;
        f.ft[0] = drand48() * FLOAT32_RANDOM_SEED_1 - FLOAT32_RANDOM_SEED_2;
        f.ft[1] = drand48() * FLOAT32_RANDOM_SEED_1 - FLOAT32_RANDOM_SEED_2;
        src[i] = f.cpx;
    }
}
#endif
#endif

template <typename T> inline void RandomMinMax(int32_t min, int32_t max, T *src, int32_t len)
{
    for (int32_t i = 0; i < len; ++i) {
        src[i] = min + rand() % (max - min + 1);
    }
}

template <> inline void RandomMinMax<double>(int32_t min, int32_t max, double *src, int32_t len)
{
    for (int32_t i = 0; i < len; ++i) {
        uint64_t sign = rand() % 2 == 0 ? 0 : 1;
        sign = sign << 0x3F;
        uint64_t exp = rand() % (max - min + 1) + min + 1023;
        exp = exp << 52;
        uint64_t val = rand() % (2 ^ 26);
        val = sign + exp + (val << 26) + rand() % (1 << 26);
        double x = *(double *)&val;
        src[i] = x;
    }
}

template <> inline void RandomMinMax<float>(int32_t min, int32_t max, float *src, int32_t len)
{
    for (int32_t i = 0; i < len; ++i) {
        uint32_t sign = rand() % 2 == 0 ? 0 : 1;
        sign = sign << 31;
        uint32_t exp = rand() % (max - min + 1) + min + 127;
        exp = exp << 23;
        uint32_t val = sign + exp + rand() % (1 << 23);
        float x = *(float *)&val;
        src[i] = x;
    }
}

template <> inline void GenerateRandomArray<float>(float *src, int32_t len)
{
    GenerateRandomArrayNoNan<float>(src, len);
}

template <> inline void GenerateRandomArray<double>(double *src, int32_t len)
{
    GenerateRandomArrayNoNan<double>(src, len);
}

template <typename T> inline void SetVal(T &val, long double x)
{
    val = x;
}

template <typename T> inline void SetArray(T *src, int32_t len, long double x)
{
    for (int i = 0; i < len; ++i) {
        src[i] = x;
    }
}

template <typename T> void All_GenerateRandomVal(T &val)
{
    GenerateRandomVal<T>(val);
}

template <typename T, typename... Argc> void All_GenerateRandomVal(T &val, Argc &... argc)
{
    GenerateRandomVal<T>(val);
    All_GenerateRandomVal(argc...);
}

template <typename T> void All_GenerateRandomArray(int32_t len, T *&ptr)
{
    GenerateRandomArray<T>(ptr, len);
}

template <typename T> void All_GenerateRandomArrayNoNan(int32_t len, T *&ptr)
{
    GenerateRandomArrayNoNan<T>(ptr, len);
}

template <typename T, typename... Argc> void All_GenerateRandomArrayNoNan(int32_t len, T *&ptr, Argc &... argc)
{
    GenerateRandomArrayNoNan<T>(ptr, len);
    All_GenerateRandomArrayNoNan(len, argc...);
}

template <typename T> void All_GenerateRandomArray1(int32_t min, int32_t max, int32_t len, T *&ptr)
{
    RandomMinMax<T>(min, max, ptr, len);
}

template <typename T, typename... Argc> void All_GenerateRandomArray(int32_t len, T *&ptr, Argc &... argc)
{
    GenerateRandomArray<T>(ptr, len);
    All_GenerateRandomArray(len, argc...);
}

template <typename T, typename... Argc>
void All_GenerateRandomArray1(int32_t min, int32_t max, int32_t len, T *&ptr, Argc &... argc)
{
    RandomMinMax<T>(min, max, ptr, len);
    All_GenerateRandomArray1(min, max, len, argc...);
}

template <typename T> void All_SetVal(long double x, T &val)
{
    SetVal<T>(val, x);
}

template <typename T, typename... Argc> void All_SetVal(long double x, T &val, Argc &... argc)
{
    SetVal<T>(val, x);
    All_SetVal(x, argc...);
}

template <typename T> void All_SetArray(long double x, int32_t len, T *&ptr)
{
    SetArray<T>(ptr, len, x);
}

template <typename T, typename... Argc> void All_SetArray(long double x, int32_t len, T *&ptr, Argc &... argc)
{
    SetArray<T>(ptr, len, x);
    All_SetArray(x, len, argc...);
}

template <typename T> void All_GenerateRandomAlpha(T &alpha, int32_t len)
{
    alpha = GenerateRandomAlpha<T>(len);
}

inline void SetArray_2(double *src, int32_t len_c, int32_t len_r, long double x)
{
    for (int32_t i = 0; i < len_c; ++i) {
        for (int32_t j = 0; j < len_r; ++j) {
            if ((i * len_r + j) < 0) {
                ASSERT_TRUE(false) << "Currently index of Array in function SetArray_2 is out of range.";
            } else {
                src[i * len_r + j] = x;
            }
        }
    }
}

inline int32_t GenerateRandomKerSize()
{
    RandInit();
    static const int32_t RATE_RANDOM_SEED_LO = 0x03;
    static const int32_t RATE_RANDOM_SEED_HI = 0x05;
    while (true) {
        int32_t n = RATE_RANDOM_SEED_LO + rand() / (RAND_MAX / (RATE_RANDOM_SEED_HI - RATE_RANDOM_SEED_LO));
        if (n % 0x02 && n >= 0x03) {
            return n;
        }
    }
}

inline void All_GenerateRandomKerSize(int32_t &kersize)
{
    kersize = GenerateRandomKerSize();
}

inline void All_GenerateRandomQuad(double *ptr)
{
    ptr[0] = -100 + 1.0 * rand() / RAND_MAX * (0 - 100);
    ptr[1] = 1080 + 1.0 * rand() / RAND_MAX * (2000 - 1080);
    ptr[2] = 1920 + 1.0 * rand() / RAND_MAX * (2000 - 1920);
    ptr[3] = 1080 + 1.0 * rand() / RAND_MAX * (2000 - 1080);
    ptr[4] = 1920 + 1.0 * rand() / RAND_MAX * (2000 - 1920);
    ptr[5] = -100 + 1.0 * rand() / RAND_MAX * (0 - 100);
    ptr[6] = -100 + 1.0 * rand() / RAND_MAX * (0 - 100);
    ptr[7] = -100 + 1.0 * rand() / RAND_MAX * (0 - 100);
}

inline int32_t CheckRandomQuad(double Quad[0x04][0x02])
{
    int32_t a, b, c, d;
    a = (Quad[3][1] - Quad[2][1]) * (Quad[2][0] - Quad[1][0]) - (Quad[3][0] - Quad[2][0]) * (Quad[2][1] - Quad[1][1]);
    b = (Quad[0][1] - Quad[3][1]) * (Quad[3][0] - Quad[2][0]) - (Quad[0][0] - Quad[3][0]) * (Quad[3][1] - Quad[2][1]);
    c = (Quad[1][1] - Quad[0][1]) * (Quad[0][0] - Quad[3][0]) - (Quad[1][0] - Quad[0][0]) * (Quad[0][1] - Quad[3][1]);
    d = (Quad[2][1] - Quad[1][1]) * (Quad[1][0] - Quad[0][0]) - (Quad[2][0] - Quad[1][0]) * (Quad[1][1] - Quad[0][1]);
    if (a > 0 && b > 0 && c > 0 && d > 0) {
        return 1;
    }
    return 0;
}

template <typename T> inline void GenerateRandomArray_2(T *src, int32_t len_c, int32_t len_r)
{
    (void)src;
    (void)len_c;
    (void)len_r;
    ASSERT_TRUE(false) << "4Currently this type of random generation is not implemented";
}

inline void GenerateRandomArray_2(double *src, int32_t len_c, int32_t len_r)
{
    RandInit();
    for (int32_t i = 0; i < len_c; ++i) {
        for (int32_t j = 0; j < len_r; ++j) {
            if ((i * len_r + j) < 0) {
                ASSERT_TRUE(false) << "Currently index of Array in function GenerateRandomArray_2 is out of range.";
            } else {
                src[i * len_r + j] = (rand() % 1000 + 1) / 1000.0;
            }
        }
    }
}

template <> inline void GenerateRandomArray_2<uint8_t>(uint8_t *src, int32_t len_c, int32_t len_r)
{
    RandInit();
    for (int32_t i = 0; i < len_c; ++i) {
        for (int32_t j = 0; j < len_r; ++j) {
            if ((i * len_r + j) >= 0) {
                src[i * len_r + j] = (uint8_t)(rand() % (UINT8_MAX - ZERO + 1) + ZERO);
            } else {
                ASSERT_TRUE(false) << "Currently this type of random generation is not implemented";
            }
        }
    }
}

template <> inline void GenerateRandomArray_2<uint16_t>(uint16_t *src, int32_t len_c, int32_t len_r)
{
    RandInit();
    for (int32_t i = 0; i < len_c; ++i) {
        for (int32_t j = 0; j < len_r; ++j) {
            if ((i * len_r + j) >= 0) {
                src[i * len_r + j] = (uint16_t)(rand() % (UINT16_MAX - ZERO + 1) + ZERO);
            } else {
                ASSERT_TRUE(false) << "Currently this type of random generation is not implemented";
            }
        }
    }
}

template <> inline void GenerateRandomArray_2<float>(float *src, int32_t len_c, int32_t len_r)
{
    RandInit();
    for (int32_t i = 0; i < len_c; ++i) {
        for (int32_t j = 0; j < len_r; ++j) {
            if ((i * len_r + j) >= 0) {
                src[i * len_r + j] = -10000.f + 1.0 * (rand() % RAND_MAX) / RAND_MAX * (10000.f - (-10000.f));
            } else {
                ASSERT_TRUE(false) << "Currently this type of random generation is not implemented";
            }
        }
    }
}

template <typename T> inline void GenerateRandomKernel(T *src, int32_t len)
{
    (void)src;
    (void)len;
    ASSERT_TRUE(false) << "3Currently this type of random generation is not implemented";
}

template <> inline void GenerateRandomKernel<float>(float *src, int32_t len)
{
    RandInit();
    static const double FLOAT32_RANDOM_SEED_1 = 17.43519;
    static const double FLOAT32_RANDOM_SEED_2 = 2.46132;
    for (int32_t i = 0; i < len; ++i) {
        if (i <= len / 2) {
            src[i] = drand48() * FLOAT32_RANDOM_SEED_1 - FLOAT32_RANDOM_SEED_2;
        } else {
            src[i] = src[len - 1 - i];
        }
    }
}

template <> inline void GenerateRandomKernel<int16_t>(int16_t *src, int32_t len)
{
    RandInit();
    for (int32_t i = 0; i < len; ++i) {
        if (i <= len / 2) {
            src[i] = rand() % R_UINT16_MAX + R_INT16_MIN;
        } else {
            src[i] = src[len - 1 - i];
        }
    }
}

template <typename T> void All_GenerateRandomKernel(int32_t len, T *&ptr)
{
    GenerateRandomKernel<T>(ptr, len);
}

inline float GenerateRandomRate()
{
    RandInit();
    static const double RATE_RANDOM_SEED_LO = 1;
    static const double RATE_RANDOM_SEED_HI = 10;
    return RATE_RANDOM_SEED_LO + rand() / (RAND_MAX / (RATE_RANDOM_SEED_HI - RATE_RANDOM_SEED_LO));
}

inline void All_GenerateRandomRate(float &rate)
{
    rate = GenerateRandomRate();
}

#endif /* RANDOM_H__ */
