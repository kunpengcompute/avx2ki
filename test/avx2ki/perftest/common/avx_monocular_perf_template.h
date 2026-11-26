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
