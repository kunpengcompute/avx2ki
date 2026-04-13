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
#ifndef AVX_MONOCULAR_PERF_TEMPLATE_H
#define AVX_MONOCULAR_PERF_TEMPLATE_H

#include "avx_perf_template_precomp.h"

template <typename TR, typename T,
    TR function(T)>
class AVX2KI_Perf_InSOutS {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE(funcName, params, dst, function(src), src);
    }

private:
    T src;
    TR dst;
};

template <typename AVXTR, typename TR, typename T,
    TR function(T)>
class AVX2KI_Perf_InSOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src), src);
    }

private:
    T src;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename T,
    TR function(T const *)>
class AVX2KI_Perf_InPvOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE(funcName, params, dst.x, function((T const *)src.ptr), src);
    }

private:
    AVXTR src;
    AVXTR dst;
};

template <typename STR, typename AVXT, typename T,
    STR function(T)>
class AVX2KI_Perf_InVOutS {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE(funcName, params, dst, function(src.x), src);
    }

private:
    AVXT src;
    STR dst;
};

template <typename STR, typename AVXT, typename T,
    uint32_t function(T)>
class AVX2KI_Perf_cvtsi {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE(funcName, params, dst, function(src.x), src);
    }

private:
    AVXT src;
    STR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T,
    TR function(T)>
class AVX2KI_Perf_InVOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src.x), src);
    }

private:
    AVXT src;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, typename UnitType,
    TR function(T)>
class AVX2KI_Perf_InVOutV_NoZero {
public:
    void Perf_Test(string funcName)
    {
        All_GenerateRandomVal(src);
        int32_t unitSize = sizeof(AVXT) / sizeof(UnitType);
        for (int32_t k = 0; k < unitSize; ++k) {
            if (src.ptr[k] == 0) {
                src.ptr[k] = 1;
            }
        }
        Params params;
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src.x), t);
    }

private:
    AVXT src;
    AVXT t;
    AVXTR dst;
};

#endif /* AVX_MONOCULAR_PERF_TEMPLATE_H */
