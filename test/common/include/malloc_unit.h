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
#ifndef MALLOC_UNIT_H__
#define MALLOC_UNIT_H__

#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>
#include <math.h>
#include <float.h>
#ifdef __aarch64__
#include "avx2ki.h"
#else
#include "avx2ki_redefine.h"
#endif

#include "gtest/gtest.h"

#define CHECK_AVX2KI_MALLOC(...)                          \
    if (CheckPointerNull(__VA_ARGS__)) {                \
        Free_All_AVX2KI_Malloc(__VA_ARGS__);              \
        ASSERT_TRUE(false) << "Malloc Error" << endl;   \
    }

#define CHECK_AVX2KI_MALLOC(...)                         \
    if (CheckPointerNull(__VA_ARGS__)) {                \
        Free_All_AVX2KI_Malloc(__VA_ARGS__);             \
        ASSERT_TRUE(false) << "Malloc Error" << endl;   \
    }

#define CHECK_AVX2KI_RESULT(result)  ASSERT_TRUE(result == AVX2KI_STS_NO_ERR) << "result: " << result << endl;

#define CHECK_KIAVXA_RESULT_PERF(result)  ASSERT_TRUE(result == AVX2KI_STS_NO_ERR || \
    (result == AVX2KI_STS_SIZE_WRN)) << "result: " << result << endl;

#define CHECK_AVX2KI_RESULT_PERF(result)  ASSERT_TRUE(result == AVX2KI_STS_NO_ERR || \
    ((result >= AVX2KI_STS_DIV_BY_ZERO) && (result < AVX2KI_STS_SAMPLE_FACTOR_ERR))) << "result: " << result << endl;

#define CHECK_IPP_RESULT_PERF(result)  ASSERT_TRUE(result == AVX2KI_STS_NO_ERR || \
    ((result >= 2) && (result <= 52))) << "result: " << result << endl;

#define CONTINUE_IF_FUNC_FAILED(result, funcname)                       \
    if (result != AVX2KI_STS_NO_ERR) {                                    \
        EXPECT_TRUE(false) << "ERROR: failed at " <<  funcname << endl; \
        continue;                                                       \
    }

#define PARAM_DESC(x) (string(#x) + ": " + to_string(x))

template<typename T>
inline T *My_Malloc(int32_t len)
{
    (void)len;
    return NULL;
}

// aarch64 aligned bytes
#define AVX2KI_MALLOC_ALIGN 64

template<>
inline uint8_t *My_Malloc<uint8_t> (int32_t len)
{
    return (uint8_t *)_mm_malloc(len, AVX2KI_MALLOC_ALIGN);
}

template<>
inline uint16_t *My_Malloc<uint16_t> (int32_t len)
{
    return (uint16_t *)_mm_malloc(len * 0x2, AVX2KI_MALLOC_ALIGN);
}

template<>
inline uint32_t *My_Malloc<uint32_t> (int32_t len)
{
    return (uint32_t *)_mm_malloc(len * 0x4, AVX2KI_MALLOC_ALIGN);
}

template<>
inline uint64_t *My_Malloc<uint64_t> (int32_t len)
{
    return (uint64_t *)_mm_malloc(len * 0x8, AVX2KI_MALLOC_ALIGN);
}

template<>
inline int8_t *My_Malloc<int8_t> (int32_t len)
{
    return (int8_t *)_mm_malloc(len, AVX2KI_MALLOC_ALIGN);
}

template<>
inline int16_t *My_Malloc<int16_t> (int32_t len)
{
    return (int16_t *)_mm_malloc(len * 0x2, AVX2KI_MALLOC_ALIGN);
}

template<>
inline int32_t *My_Malloc<int32_t> (int32_t len)
{
    return (int32_t *)_mm_malloc(len * 0x4, AVX2KI_MALLOC_ALIGN);
}

template<>
inline int64_t *My_Malloc<int64_t> (int32_t len)
{
    return (int64_t *)_mm_malloc(len * 0x8, AVX2KI_MALLOC_ALIGN);
}

#ifdef __aarch64__
#ifdef __GNUC__
#if defined(GCCVERSION_LTE) && GCCVERSION_LTE(4, 8, 5)

#else
template<>
inline float16_t *My_Malloc<float16_t> (int32_t len)
{
    return (float16_t *)_mm_malloc(len * 0x2, AVX2KI_MALLOC_ALIGN);
}

template<>
inline float16_t _Complex *My_Malloc<float16_t _Complex> (int32_t len)
{
    return (float16_t _Complex *)_mm_malloc(len * 0x4, AVX2KI_MALLOC_ALIGN);
}
#endif
#endif
#else
template<>
inline Ipp64s *My_Malloc<Ipp64s> (int32_t len)
{
    return ippsMalloc_64s(len);
}

template<>
inline Ipp64u *My_Malloc<Ipp64u> (int32_t len)
{
    return (Ipp64u *)ippsMalloc_64s(len);
}
#endif

#ifdef __aarch64__
#ifdef __GNUC__
#if defined(GCCVERSION_LTE) && GCCVERSION_LTE(10, 0, 0)

#else
template<>
inline bfloat16_t *My_Malloc<bfloat16_t> (int32_t len)
{
    return (bfloat16_t *)_mm_malloc(len * 0x2, AVX2KI_MALLOC_ALIGN);
}

#endif
#endif
#endif

template<>
inline float *My_Malloc<float> (int32_t len)
{
    return (float *)_mm_malloc(len * 0x4, AVX2KI_MALLOC_ALIGN);
}

template<>
inline double *My_Malloc<double> (int32_t len)
{
    return (double *)_mm_malloc(len * 0x8, AVX2KI_MALLOC_ALIGN);
}

template <typename T>
bool CheckPointerNull(T* &ptr)
{
    return ptr == NULL;
}

template <typename T, typename... Argc>
bool CheckPointerNull(T* &ptr, Argc... argc)
{
    if (ptr == NULL) {
        return true;
    }
    return CheckPointerNull(argc...);
}

template <typename T>
void All_AVX2KI_Malloc(int len, T* &ptr)
{
    ptr = (T *)_mm_malloc(sizeof(T) * len, AVX2KI_MALLOC_ALIGN);
}

template <typename T, typename... Argc>
void All_AVX2KI_Malloc(int len, T* &ptr, Argc&... argc)
{
    ptr = (T *)_mm_malloc(sizeof(T) * len, AVX2KI_MALLOC_ALIGN);
    All_AVX2KI_Malloc(len, argc...);
}

template <typename T>
void Free_All_AVX2KI_Malloc(T* &ptr)
{
    if (ptr != NULL) {
        _mm_free(ptr);
        ptr = NULL;
    }
}

template <typename T, typename... Argc>
void Free_All_AVX2KI_Malloc(T* &ptr, Argc&... argc)
{
    if (ptr != NULL) {
        _mm_free(ptr);
        ptr = NULL;
    }
    Free_All_AVX2KI_Malloc(argc...);
}

#endif /* MALLOC_UNIT_H__ */