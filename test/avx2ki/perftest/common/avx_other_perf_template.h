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
#ifndef AVX_OTHER_PERF_TEMPLATE_H
#define AVX_OTHER_PERF_TEMPLATE_H

#include "avx_perf_template_precomp.h"

template <void function()>
class AVX2KI_Perf_InVoidOutVoid {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE_NORETURN(funcName, params, function(), dst);
    }

private:
    int dst;
};

template <typename AVXTR, typename TR,
    TR function()>
class AVX2KI_Perf_InZeroOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE(funcName, params, dst.x, function(), dst);
    }

private:
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, T func(),
    TR function(T)>
class AVX2KI_Perf_InVOutV_FuncInZeroOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        tmp.x = func();
        GENERATE_PERF_CODE(funcName, params, dst.x, function(tmp.x), dst);
    }

private:
    AVXT tmp;
    AVXTR dst;
};

template <typename TR, typename AVXT, typename T, typename ST, typename MT, MT Imm,
    TR function(ST, T, MT)>
class AVX2KI_Perf_InSVIOutS_Imm {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param3"].isExist = true;
        params.mp["param3"].val = string("Imm: ") + to_string(Imm);
        GENERATE_PERF_CODE(funcName, params, dst, function(s, src.x, Imm), src, s);
    }

private:
    AVXT src;
    ST s;
    TR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, typename ST, typename MT,
    TR function(T, ST, MT)>
class AVX2KI_Perf_InVSIOneOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param3"].isExist = true;
        params.mp["param3"].val = string("Imm: ") + to_string(IMMEDIATE_1);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src.x, s, IMMEDIATE_1), src, s);
        params.mp["param3"].val = string("Imm: ") + to_string(IMMEDIATE0);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src.x, s, IMMEDIATE0), src, s);
        params.mp["param3"].val = string("Imm: ") + to_string(IMMEDIATE1);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src.x, s, IMMEDIATE1), src, s);
        params.mp["param3"].val = string("Imm: ") + to_string(IMMEDIATE2);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src.x, s, IMMEDIATE2), src, s);
    }

private:
    AVXT src;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, typename ST, typename MT, MT Imm,
    TR function(T, ST, MT)>
class AVX2KI_Perf_InVSIOneOutV_Imm {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param3"].isExist = true;
        params.mp["param3"].val = string("Imm: ") + to_string(Imm);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src.x, s, Imm), src, s);
    }

private:
    AVXT src;
    ST s;
    AVXTR dst;
};

template <typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename MT, MT Imm, int32_t withImm,
    TR function(T1, T2, MT)>
class AVX2KI_Perf_InVVIOutS_Imm {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        if (withImm) {
            params.mp["param3"].isExist = true;
            params.mp["param3"].val = string("Imm: ") + to_string(Imm);
        }
        GENERATE_PERF_CODE(funcName, params, dst, function(src1.x, src2.x, Imm), src1, src2);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    TR dst;
};

template <typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename MT,
    TR function(T1, T2, MT)>
class AVX2KI_Perf_InVVIOutS_Cmp {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param3"].isExist = true;
        params.mp["param3"].val = string("Imm: ") + to_string(_MM_CMPINT_EQ);
        GENERATE_PERF_CODE(funcName, params, dst, function(src1.x, src2.x, (MT)_MM_CMPINT_EQ), src1, src2);
        params.mp["param3"].val = string("Imm: ") + to_string(_MM_CMPINT_LT);
        GENERATE_PERF_CODE(funcName, params, dst, function(src1.x, src2.x, (MT)_MM_CMPINT_LT), src1, src2);
        params.mp["param3"].val = string("Imm: ") + to_string(_MM_CMPINT_LE);
        GENERATE_PERF_CODE(funcName, params, dst, function(src1.x, src2.x, (MT)_MM_CMPINT_LE), src1, src2);
        params.mp["param3"].val = string("Imm: ") + to_string(_MM_CMPINT_NE);
        GENERATE_PERF_CODE(funcName, params, dst, function(src1.x, src2.x, (MT)_MM_CMPINT_NE), src1, src2);
        params.mp["param3"].val = string("Imm: ") + to_string(_MM_CMPINT_NLT);
        GENERATE_PERF_CODE(funcName, params, dst, function(src1.x, src2.x, (MT)_MM_CMPINT_NLT), src1, src2);
        params.mp["param3"].val = string("Imm: ") + to_string(_MM_CMPINT_NLE);
        GENERATE_PERF_CODE(funcName, params, dst, function(src1.x, src2.x, (MT)_MM_CMPINT_NLE), src1, src2);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    TR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename MT, MT Imm,
    int32_t withImm, TR function(T1, T2, MT)>
class AVX2KI_Perf_InVVIOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        if (withImm) {
            params.mp["param3"].isExist = true;
            params.mp["param3"].val = string("Imm: ") + to_string(Imm);
        }
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, Imm), src1, src2);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2,
    TR function(T1, T2, int32_t)>
class AVX2KI_Perf_InVVIOutV_Round {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param3"].isExist = true;
        params.mp["param3"].val = string("Round: ") + to_string((_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
        GENERATE_PERF_CODE(funcName, params, dst.x,
            function(src1.x, src2.x, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC)), src1, src2);
        params.mp["param3"].val = string("Round: ") + to_string((_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
        GENERATE_PERF_CODE(funcName, params, dst.x,
            function(src1.x, src2.x, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC)), src1, src2);
        params.mp["param3"].val = string("Round: ") + to_string((_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
        GENERATE_PERF_CODE(funcName, params, dst.x,
            function(src1.x, src2.x, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC)), src1, src2);
        params.mp["param3"].val = string("Round: ") + to_string((_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC)),
            src1, src2);
        params.mp["param3"].val = string("Round: ") + to_string(_MM_FROUND_CUR_DIRECTION);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, _MM_FROUND_CUR_DIRECTION), src1, src2);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename UnitType,
    TR function(T1, T2, int32_t)>
class AVX2KI_Perf_InVVIOutV_Div_Round {
public:
    void Perf_Test(string funcName)
    {
        All_GenerateRandomVal(src2);
        int32_t unitSize = sizeof(AVXT2) / sizeof(UnitType);
        for (int32_t k = 0; k < unitSize; ++k) {
            if (src2.ptr[k] == 0) {
                src2.ptr[k] = 1;
            }
        }
        Params params;
        params.mp["param3"].isExist = true;
        params.mp["param3"].val = string("Round: ") + to_string((_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
        GENERATE_PERF_CODE(funcName, params, dst.x,
            function(src1.x, src2.x, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC)), src1);
        params.mp["param3"].val = string("Round: ") + to_string((_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
        GENERATE_PERF_CODE(funcName, params, dst.x,
            function(src1.x, src2.x, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC)), src1);
        params.mp["param3"].val = string("Round: ") + to_string((_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
        GENERATE_PERF_CODE(funcName, params, dst.x,
            function(src1.x, src2.x, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC)), src1);
        params.mp["param3"].val = string("Round: ") + to_string((_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC)),
            src1);
        params.mp["param3"].val = string("Round: ") + to_string(_MM_FROUND_CUR_DIRECTION);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, _MM_FROUND_CUR_DIRECTION), src1);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2,
    TR function(T1, T2, int32_t)>
class AVX2KI_Perf_InVVIOutV_Imm {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param3"].isExist = true;
        params.mp["param3"].val = string("Imm: ") + to_string(IMMEDIATE_1);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, IMMEDIATE_1), src1, src2);
        params.mp["param3"].val = string("Imm: ") + to_string(IMMEDIATE0);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, IMMEDIATE0), src1, src2);
        params.mp["param3"].val = string("Imm: ") + to_string(IMMEDIATE1);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, IMMEDIATE1), src1, src2);
        params.mp["param3"].val = string("Imm: ") + to_string(IMMEDIATE2);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, IMMEDIATE2), src1, src2);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename MT, MT mode,
    T1 func(T2), TR function(T1, T2, MT)>
class AVX2KI_Perf_InVVIOutV_FuncInVOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        All_GenerateRandomVal(src2);
        tmp.x = func(src2.x);
        GENERATE_PERF_CODE(funcName, params, dst.x,
                           function(tmp.x, src1.x, mode), src1);
    }
private:
    AVXT1 tmp;
    AVXT2 src1;
    AVXT2 src2;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST,
    TR function(T1, ST, T2 const *)>
class AVX2KI_Perf_InVSPvOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, s, (T2 *)src2.ptr), src1, src2, s);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST,
    TR function(T1, T2, ST *)>
class AVX2KI_Perf_InVVPsOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, &s), src1, src2, s);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    ST s;
    AVXTR dst;
};

template <typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST,
    TR function(ST, T1, T2)>
class AVX2KI_Perf_InSVVOutS {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE(funcName, params, dst, function(s, src1.x, src2.x), src1, src2, s);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    ST s;
    TR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, typename ST, typename MT, MT Imm, int32_t withImm,
    TR function(ST, T, MT)>
class AVX2KI_Perf_InSVIOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        if (withImm) {
            params.mp["param3"].isExist = true;
            params.mp["param3"].val = string("Imm: ") + to_string(Imm);
        }
        GENERATE_PERF_CODE(funcName, params, dst.x, function(s, src.x, Imm), s, src);
    }

private:
    AVXT src;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename ST,
    typename MT1, MT1 Imm1, typename MT2, MT2 Imm2, int32_t withImm, TR function(ST, T1, MT1, MT2)>
class AVX2KI_Perf_InSVIIOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        if (withImm) {
            params.mp["param3"].isExist = true;
            params.mp["param3"].val = string("Imm1: ") + to_string(Imm1);
            params.mp["param4"].isExist = true;
            params.mp["param4"].val = string("Imm2: ") + to_string(Imm2);
        }
        GENERATE_PERF_CODE(funcName, params, dst.x, function(s, src1.x, Imm1, Imm2), s, src1);
    }

private:
    AVXT1 src1;
    ST s;
    AVXTR dst;
};

template <typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST, typename MT, MT Imm,
    int32_t withImm, TR function(ST, T1, T2, MT)>
class AVX2KI_Perf_InSVVIOutS {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        if (withImm) {
            params.mp["param4"].isExist = true;
            params.mp["param4"].val = string("Imm: ") + to_string(Imm);
        }
        GENERATE_PERF_CODE(funcName, params, dst, function(s, src1.x, src2.x, Imm), s, src1, src2);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    ST s;
    TR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST,
    TR function(ST, T1, T2)>
class AVX2KI_Perf_InSVVOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE(funcName, params, dst.x, function(s, src1.x, src2.x), s, src1, src2);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST,
    TR function(T1, ST, T2)>
class AVX2KI_Perf_InVSVOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, s, src2.x), src1, src2, s);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    ST s;
    AVXTR dst;
};

template <typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST,
    void function(T1 *, ST, T2)>
class AVX2KI_Perf_InPsSVOneOutVoid {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE_NORETURN(funcName, params, function((T1 *)dst.ptr, s, src.x), dst, src, s);
    }

private:
    AVXT1 dst;
    AVXT2 src;
    ST s;
};

template <typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3, typename T3,
    void function(T1 *, T2, T3)>
class AVX2KI_Perf_InPvVVOutVoid {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE_NORETURN(funcName, params, function((T1 *)dst.ptr, src1.x, src2.x), dst, src1, src2);
    }

private:
    AVXT1 dst;
    AVXT2 src1;
    AVXT3 src2;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2,
    TR function(T1 *, T2 *)>
class AVX2KI_Perf_InPsPsOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE(funcName, params, dst.x, function((T1 *)src1.ptr, (T2 *)src2.ptr), src1, src2);
    }

private:
    AVXTR dst;
    AVXT1 src1;
    AVXT2 src2;
};

template <typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3, typename T3,
    void function(T1 *, T2 *, T3)>
class AVX2KI_Perf_InPsPsVOutVoid {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE_NORETURN(funcName, params, function((T1 *)dst1.ptr, (T2 *)dst2.ptr, src.x), dst1, dst2, src);
    }

private:
    AVXT3 src;
    AVXT1 dst1;
    AVXT2 dst2;
};

template <typename AVXTR, typename TR, typename ST1, typename ST2, typename ST3, typename ST4,
    TR function(ST1, ST2, ST3, ST4)>
class AVX2KI_Perf_InSSSSOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE(funcName, params, dst.x, function(s1, s2, s3, s4), s1, s2, s3, s4);
    }

private:
    ST1 s1;
    ST2 s2;
    ST3 s3;
    ST4 s4;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST,
    typename MT, MT Imm, int32_t withImm, TR function(T1, ST, T2, MT)>
class AVX2KI_Perf_InVSVIOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        if (withImm) {
            params.mp["param4"].isExist = true;
            params.mp["param4"].val = string("Imm: ") + to_string(Imm);
        }
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, s, src2.x, Imm), s, src1, src2);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    ST s;
    AVXTR dst;
};

template <typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST, typename MT,
    TR function(ST, T1, T2, MT)>
class AVX2KI_Perf_InSVVIOutS_Cmp {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param4"].isExist = true;
        params.mp["param4"].val = string("Imm: ") + to_string(_MM_CMPINT_EQ);
        GENERATE_PERF_CODE(funcName, params, dst, function(s, src1.x, src2.x, (MT)_MM_CMPINT_EQ), s, src1, src2);
        params.mp["param4"].val = string("Imm: ") + to_string(_MM_CMPINT_LT);
        GENERATE_PERF_CODE(funcName, params, dst, function(s, src1.x, src2.x, (MT)_MM_CMPINT_LT), s, src1, src2);
        params.mp["param4"].val = string("Imm: ") + to_string(_MM_CMPINT_LE);
        GENERATE_PERF_CODE(funcName, params, dst, function(s, src1.x, src2.x, (MT)_MM_CMPINT_LE), s, src1, src2);
        params.mp["param4"].val = string("Imm: ") + to_string(_MM_CMPINT_NE);
        GENERATE_PERF_CODE(funcName, params, dst, function(s, src1.x, src2.x, (MT)_MM_CMPINT_NE), s, src1, src2);
        params.mp["param4"].val = string("Imm: ") + to_string(_MM_CMPINT_NLT);
        GENERATE_PERF_CODE(funcName, params, dst, function(s, src1.x, src2.x, (MT)_MM_CMPINT_NLT), s, src1, src2);
        params.mp["param4"].val = string("Imm: ") + to_string(_MM_CMPINT_NLE);
        GENERATE_PERF_CODE(funcName, params, dst, function(s, src1.x, src2.x, (MT)_MM_CMPINT_NLE), s, src1, src2);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    ST s;
    TR dst;
};

template <typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST, typename MT1, MT1 Imm1,
    int32_t withImm1, typename MT2, MT2 Imm2, int32_t withImm2, TR function(ST, T1, T2, MT1, MT2)>
class AVX2KI_Perf_InSVVIIOutS {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        if (withImm1) {
            params.mp["param4"].isExist = true;
            params.mp["param4"].val = string("imm8: ") + to_string(Imm1);
        }
        if (withImm2) {
            params.mp["param5"].isExist = true;
            params.mp["param5"].val = string("imm2: ") + to_string(Imm2);
        }
        GENERATE_PERF_CODE(funcName, params, dst, function(s, src1.x, src2.x, Imm1, Imm2), s, src1, src2);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    ST s;
    TR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST,
    typename MT, MT Imm, int32_t withImm, TR function(ST, T1, T2, MT)>
class AVX2KI_Perf_InSVVIOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        if (withImm) {
            params.mp["param4"].isExist = true;
            params.mp["param4"].val = string("Imm: ") + to_string(Imm);
        }
        GENERATE_PERF_CODE(funcName, params, dst.x, function(s, src1.x, src2.x, Imm), s, src1, src2);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST,
    TR function(ST, T1, T2, const int32_t)>
class AVX2KI_Perf_InSVVIOutV_ImmPositive {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param4"].isExist = true;
        params.mp["param4"].val = string("Imm: ") + to_string(IMMEDIATE0);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(s, src1.x, src2.x, IMMEDIATE0), s, src1, src2);
        params.mp["param4"].val = string("Imm: ") + to_string(IMMEDIATE1);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(s, src1.x, src2.x, IMMEDIATE1), s, src1, src2);
        params.mp["param4"].val = string("Imm: ") + to_string(IMMEDIATE2);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(s, src1.x, src2.x, IMMEDIATE2), s, src1, src2);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST,
    TR function(ST, T1, T2, const int32_t)>
class AVX2KI_Perf_InSVVIOutV_Imm {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param4"].isExist = true;
        params.mp["param4"].val = string("Imm: ") + to_string(IMMEDIATE_1);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(s, src1.x, src2.x, IMMEDIATE_1), s, src1, src2);
        params.mp["param4"].val = string("Imm: ") + to_string(IMMEDIATE0);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(s, src1.x, src2.x, IMMEDIATE0), s, src1, src2);
        params.mp["param4"].val = string("Imm: ") + to_string(IMMEDIATE1);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(s, src1.x, src2.x, IMMEDIATE1), s, src1, src2);
        params.mp["param4"].val = string("Imm: ") + to_string(IMMEDIATE2);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(s, src1.x, src2.x, IMMEDIATE2), s, src1, src2);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    ST s;
    AVXTR dst;
};

template <typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2,
    TR function(T1, T2, const int32_t, const int32_t)>
class AVX2KI_Perf_InVVIIOutS_Sae {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param3"].isExist = true;
        params.mp["param4"].isExist = true;
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE0);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_CUR_DIRECTION);
        GENERATE_PERF_CODE(funcName, params, dst, function(src1.x, src2.x, IMMEDIATE0, _MM_FROUND_CUR_DIRECTION), src1,
            src2);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE0);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_NO_EXC);
        GENERATE_PERF_CODE(funcName, params, dst, function(src1.x, src2.x, IMMEDIATE0, _MM_FROUND_NO_EXC), src1, src2);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE0);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_RINT);
        GENERATE_PERF_CODE(funcName, params, dst, function(src1.x, src2.x, IMMEDIATE0, _MM_FROUND_RINT), src1, src2);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE0);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_NEARBYINT);
        GENERATE_PERF_CODE(funcName, params, dst, function(src1.x, src2.x, IMMEDIATE0, _MM_FROUND_NEARBYINT), src1,
            src2);

        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE1);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_CUR_DIRECTION);
        GENERATE_PERF_CODE(funcName, params, dst, function(src1.x, src2.x, IMMEDIATE1, _MM_FROUND_CUR_DIRECTION), src1,
            src2);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE1);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_NO_EXC);
        GENERATE_PERF_CODE(funcName, params, dst, function(src1.x, src2.x, IMMEDIATE1, _MM_FROUND_NO_EXC), src1, src2);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE1);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_RINT);
        GENERATE_PERF_CODE(funcName, params, dst, function(src1.x, src2.x, IMMEDIATE1, _MM_FROUND_RINT), src1, src2);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE1);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_NEARBYINT);
        GENERATE_PERF_CODE(funcName, params, dst, function(src1.x, src2.x, IMMEDIATE1, _MM_FROUND_NEARBYINT), src1,
            src2);

        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE2);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_CUR_DIRECTION);
        GENERATE_PERF_CODE(funcName, params, dst, function(src1.x, src2.x, IMMEDIATE2, _MM_FROUND_CUR_DIRECTION), src1,
            src2);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE2);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_NO_EXC);
        GENERATE_PERF_CODE(funcName, params, dst, function(src1.x, src2.x, IMMEDIATE2, _MM_FROUND_NO_EXC), src1, src2);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE2);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_RINT);
        GENERATE_PERF_CODE(funcName, params, dst, function(src1.x, src2.x, IMMEDIATE2, _MM_FROUND_RINT), src1, src2);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE2);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_NEARBYINT);
        GENERATE_PERF_CODE(funcName, params, dst, function(src1.x, src2.x, IMMEDIATE2, _MM_FROUND_NEARBYINT), src1,
            src2);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    TR dst;
};

template <typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename MT1, MT1 Imm1,
    int32_t withImm1, typename MT2, MT2 Imm2, int32_t withImm2, TR function(T1, T2, MT1, MT2)>
class AVX2KI_Perf_InVVIIOutS {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        if (withImm1) {
            params.mp["param3"].isExist = true;
            params.mp["param3"].val = string("imm8: ") + to_string(Imm1);
        }
        if (withImm2) {
            params.mp["param4"].isExist = true;
            params.mp["param4"].val = string("imm2: ") + to_string(Imm2);
        }
        GENERATE_PERF_CODE(funcName, params, dst, function(src1.x, src2.x, Imm1, Imm2), src1, src2);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    TR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3,
    typename T3, typename ST, TR function(T1, ST, T2, T3)>
class AVX2KI_Perf_InVSVVOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, s, src2.x, src3.x), s, src1, src2, src3);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3,
    typename T3, typename ST, TR function(ST, T1, T2, T3)>
class AVX2KI_Perf_InSVVVOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE(funcName, params, dst.x, function(s, src1.x, src2.x, src3.x), s, src1, src2, src3);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3,
    typename T3, typename ST, TR function(T1, T2, ST, T3)>
class AVX2KI_Perf_InVVSVOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, s, src3.x), s, src1, src2, src3);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3,
    typename T3, typename ST, TR function(T1, T2, T3, ST)>
class AVX2KI_Perf_InVVVSOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, src3.x, s), s, src1, src2, src3);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3,
    typename T3, TR function(T1, T2, T3, int)>
class AVX2KI_Perf_InVVVSOutV_Rounding {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param4"].isExist = true;
        params.mp["param4"].val = string("Imm: ") + to_string((_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC));
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, src3.x,
            (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC)), src1, src2, src3);
        params.mp["param4"].val = string("Imm: ") + to_string((_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC));
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, src3.x,
            (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC)), src1, src2, src3);
        params.mp["param4"].val = string("Imm: ") + to_string((_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC));
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, src3.x,
            (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC)), src1, src2, src3);
        params.mp["param4"].val = string("Imm: ") + to_string((_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC));
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, src3.x,
            (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC)), src1, src2, src3);
        params.mp["param4"].val = string("Imm: ") + to_string((_MM_FROUND_CUR_DIRECTION));
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, src3.x,
            (_MM_FROUND_CUR_DIRECTION)), src1, src2, src3);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2,
    typename AVXT3, typename T3, typename ST, typename MT, MT Imm, int32_t withImm, TR function(T1, T2, T3, ST, MT)>
class AVX2KI_Perf_InVVVSIOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        if (withImm) {
            params.mp["param5"].isExist = true;
            params.mp["param5"].val = string("Imm: ") + to_string(Imm);
        }
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, src3.x, s, Imm), s, src1, src2, src3);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename ST1, typename ST2,
    TR function(T1, ST1, ST2)>
class AVX2KI_Perf_InVSSOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, s1, s2), src1, s1, s2);
    }

private:
    AVXT1 src1;
    ST1 s1;
    ST2 s2;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2,
    typename AVXT3, typename T3, typename ST, typename MT, MT Imm, int32_t withImm, TR function(ST, T1, T2, T3, MT)>
class AVX2KI_Perf_InSVVVIOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        if (withImm) {
            params.mp["param5"].isExist = true;
            params.mp["param5"].val = string("Imm: ") + to_string(Imm);
        }
        GENERATE_PERF_CODE(funcName, params, dst.x, function(s, src1.x, src2.x, src3.x, Imm), s, src1, src2, src3);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2,
    typename AVXT3, typename T3, typename ST, TR function(ST, T1, T2, T3, const int32_t)>
class AVX2KI_Perf_InSVVVIOutV_Imm {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param5"].isExist = true;
        params.mp["param5"].val = string("Imm: ") + to_string(IMMEDIATE_1);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(s, src1.x, src2.x, src3.x, IMMEDIATE_1),
            s, src1, src2, src3);
        params.mp["param5"].val = string("Imm: ") + to_string(IMMEDIATE0);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(s, src1.x, src2.x, src3.x, IMMEDIATE0),
            s, src1, src2, src3);
        params.mp["param5"].val = string("Imm: ") + to_string(IMMEDIATE1);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(s, src1.x, src2.x, src3.x, IMMEDIATE1),
            s, src1, src2, src3);
        params.mp["param5"].val = string("Imm: ") + to_string(IMMEDIATE2);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(s, src1.x, src2.x, src3.x, IMMEDIATE2),
            s, src1, src2, src3);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    ST s;
    AVXTR dst;
};

template <typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST,
    TR function(ST, T1, T2, const int32_t, const int32_t)>
class AVX2KI_Perf_InSVVIIOutS_Sae {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param4"].isExist = true;
        params.mp["param5"].isExist = true;
        params.mp["param4"].val = string("Imm1: ") + to_string(IMMEDIATE0);
        params.mp["param5"].val = string("Imm2: ") + to_string(_MM_FROUND_CUR_DIRECTION);
        GENERATE_PERF_CODE(funcName, params, dst, function(s, src1.x, src2.x, IMMEDIATE0, _MM_FROUND_CUR_DIRECTION), s,
            src1, src2);
        params.mp["param4"].val = string("Imm1: ") + to_string(IMMEDIATE0);
        params.mp["param5"].val = string("Imm2: ") + to_string(_MM_FROUND_NO_EXC);
        GENERATE_PERF_CODE(funcName, params, dst, function(s, src1.x, src2.x, IMMEDIATE0, _MM_FROUND_NO_EXC), s, src1,
            src2);
        params.mp["param4"].val = string("Imm1: ") + to_string(IMMEDIATE0);
        params.mp["param5"].val = string("Imm2: ") + to_string(_MM_FROUND_RINT);
        GENERATE_PERF_CODE(funcName, params, dst, function(s, src1.x, src2.x, IMMEDIATE0, _MM_FROUND_RINT), s, src1,
            src2);
        params.mp["param4"].val = string("Imm1: ") + to_string(IMMEDIATE0);
        params.mp["param5"].val = string("Imm2: ") + to_string(_MM_FROUND_NEARBYINT);
        GENERATE_PERF_CODE(funcName, params, dst, function(s, src1.x, src2.x, IMMEDIATE0, _MM_FROUND_NEARBYINT), s,
            src1, src2);

        params.mp["param4"].val = string("Imm1: ") + to_string(IMMEDIATE1);
        params.mp["param5"].val = string("Imm2: ") + to_string(_MM_FROUND_CUR_DIRECTION);
        GENERATE_PERF_CODE(funcName, params, dst, function(s, src1.x, src2.x, IMMEDIATE1, _MM_FROUND_CUR_DIRECTION), s,
            src1, src2);
        params.mp["param4"].val = string("Imm1: ") + to_string(IMMEDIATE1);
        params.mp["param5"].val = string("Imm2: ") + to_string(_MM_FROUND_NO_EXC);
        GENERATE_PERF_CODE(funcName, params, dst, function(s, src1.x, src2.x, IMMEDIATE1, _MM_FROUND_NO_EXC), s, src1,
            src2);
        params.mp["param4"].val = string("Imm1: ") + to_string(IMMEDIATE1);
        params.mp["param5"].val = string("Imm2: ") + to_string(_MM_FROUND_RINT);
        GENERATE_PERF_CODE(funcName, params, dst, function(s, src1.x, src2.x, IMMEDIATE1, _MM_FROUND_RINT), s, src1,
            src2);
        params.mp["param4"].val = string("Imm1: ") + to_string(IMMEDIATE1);
        params.mp["param5"].val = string("Imm2: ") + to_string(_MM_FROUND_NEARBYINT);
        GENERATE_PERF_CODE(funcName, params, dst, function(s, src1.x, src2.x, IMMEDIATE1, _MM_FROUND_NEARBYINT), s,
            src1, src2);

        params.mp["param4"].val = string("Imm1: ") + to_string(IMMEDIATE2);
        params.mp["param5"].val = string("Imm2: ") + to_string(_MM_FROUND_CUR_DIRECTION);
        GENERATE_PERF_CODE(funcName, params, dst, function(s, src1.x, src2.x, IMMEDIATE2, _MM_FROUND_CUR_DIRECTION), s,
            src1, src2);
        params.mp["param4"].val = string("Imm1: ") + to_string(IMMEDIATE2);
        params.mp["param5"].val = string("Imm2: ") + to_string(_MM_FROUND_NO_EXC);
        GENERATE_PERF_CODE(funcName, params, dst, function(s, src1.x, src2.x, IMMEDIATE2, _MM_FROUND_NO_EXC), s, src1,
            src2);
        params.mp["param4"].val = string("Imm1: ") + to_string(IMMEDIATE2);
        params.mp["param5"].val = string("Imm2: ") + to_string(_MM_FROUND_RINT);
        GENERATE_PERF_CODE(funcName, params, dst, function(s, src1.x, src2.x, IMMEDIATE2, _MM_FROUND_RINT), s, src1,
            src2);
        params.mp["param4"].val = string("Imm1: ") + to_string(IMMEDIATE2);
        params.mp["param5"].val = string("Imm2: ") + to_string(_MM_FROUND_NEARBYINT);
        GENERATE_PERF_CODE(funcName, params, dst, function(s, src1.x, src2.x, IMMEDIATE2, _MM_FROUND_NEARBYINT), s,
            src1, src2);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    ST s;
    TR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3,
    typename T3, TR function(T1, T2, T3)>
class AVX2KI_Perf_InVVVOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, src3.x), src1, src2, src3);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    AVXTR dst;
};

template <typename TR, typename T1, typename T2, typename T3, typename T4, TR function(T1, T2, T3, T4 *)>
class AVX2KI_Perf_InSSSPsOutS {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE(funcName, params, dst, function(src1, src2, src3, &src4), src1, src2, src3, src4);
    }

private:
    T1 src1;
    T2 src2;
    T3 src3;
    T4 src4;
    TR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST,
    TR function(T1, T2, ST *, int32_t)>
class AVX2KI_Perf_InVVPsIOutV_Round {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param4"].isExist = true;
        params.mp["param4"].val = string("Imm: ") + to_string((_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
        GENERATE_PERF_CODE(funcName, params, dst.x,
            function(src1.x, src2.x, &s, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC)), src1, src2, s);
        params.mp["param4"].val = string("Imm: ") + to_string((_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
        GENERATE_PERF_CODE(funcName, params, dst.x,
            function(src1.x, src2.x, &s, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC)), src1, src2, s);
        params.mp["param4"].val = string("Imm: ") + to_string((_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
        GENERATE_PERF_CODE(funcName, params, dst.x,
            function(src1.x, src2.x, &s, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC)), src1, src2, s);
        params.mp["param4"].val = string("Imm: ") + to_string((_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
        GENERATE_PERF_CODE(funcName, params, dst.x,
            function(src1.x, src2.x, &s, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC)), src1, src2, s);
        params.mp["param4"].val = string("Imm: ") + to_string(_MM_FROUND_CUR_DIRECTION);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, &s, _MM_FROUND_CUR_DIRECTION), src1, src2,
            s);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3,
    typename T3, typename ST, typename ST2, TR function(T1, ST, T2, T3, ST2 *)>
class AVX2KI_Perf_InVSVVPsOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, s, src2.x, src3.x, &s2), src1, src2, src3, s, s2);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    ST s;
    ST2 s2;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST,
    typename ST2, typename ST3, TR function(T1, ST, ST2, T2, ST3 *)>
class AVX2KI_Perf_InVSSVPsOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, s, s2, src2.x, &s3), src1, src2, s, s2, s3);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    ST s;
    ST2 s2;
    ST3 s3;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3,
    typename T3, typename ST, typename MT, MT Imm, int32_t withImm, TR function(T1, ST, T2, T3, MT)>
class AVX2KI_Perf_InVSVVIOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        if (withImm) {
            params.mp["param5"].isExist = true;
            params.mp["param5"].val = string("Imm: ") + to_string(Imm);
        }
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, s, src2.x, src3.x, Imm), s, src1, src2, src3);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST,
    typename MT1, MT1 Imm1, typename MT2, MT2 Imm2, int32_t withImm, TR function(T1, ST, T2, MT1, MT2)>
class AVX2KI_Perf_InVSVIIOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        if (withImm) {
            params.mp["param4"].isExist = true;
            params.mp["param4"].val = string("Imm1: ") + to_string(Imm1);
            params.mp["param5"].isExist = true;
            params.mp["param5"].val = string("Imm2: ") + to_string(Imm2);
        }
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, s, src2.x, Imm1, Imm2), s, src1, src2);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3,
    typename T3, typename ST, TR function(T1, ST, T2, T3, const int32_t)>
class AVX2KI_Perf_InVSVVIOutV_ImmPositive {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param5"].isExist = true;
        params.mp["param5"].val = string("Imm: ") + to_string(IMMEDIATE0);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, s, src2.x, src3.x, IMMEDIATE0), s, src1, src2,
            src3);
        params.mp["param5"].val = string("Imm: ") + to_string(IMMEDIATE1);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, s, src2.x, src3.x, IMMEDIATE1), s, src1, src2,
            src3);
        params.mp["param5"].val = string("Imm: ") + to_string(IMMEDIATE2);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, s, src2.x, src3.x, IMMEDIATE2), s, src1, src2,
            src3);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3,
    typename T3, typename ST, TR function(T1, ST, T2, T3, const int32_t)>
class AVX2KI_Perf_InVSVVIOutV_Imm {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param5"].isExist = true;
        params.mp["param5"].val = string("Imm: ") + to_string(IMMEDIATE_1);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, s, src2.x, src3.x, IMMEDIATE_1), s, src1, src2,
            src3);
        params.mp["param5"].val = string("Imm: ") + to_string(IMMEDIATE0);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, s, src2.x, src3.x, IMMEDIATE0), s, src1, src2,
            src3);
        params.mp["param5"].val = string("Imm: ") + to_string(IMMEDIATE1);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, s, src2.x, src3.x, IMMEDIATE1), s, src1, src2,
            src3);
        params.mp["param5"].val = string("Imm: ") + to_string(IMMEDIATE2);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, s, src2.x, src3.x, IMMEDIATE2), s, src1, src2,
            src3);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename ST1, typename ST2, typename ST3, typename ST4, typename ST5,
    typename ST6, typename ST7, typename ST8, TR function(ST1, ST2, ST3, ST4, ST5, ST6, ST7, ST8)>
class AVX2KI_Perf_InSEightOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE(funcName, params, dst.x, function(s1, s2, s3, s4, s5, s6, s7, s8), s1, s2, s3, s4, s5, s6,
            s7, s8);
    }

private:
    ST1 s1;
    ST2 s2;
    ST3 s3;
    ST4 s4;
    ST5 s5;
    ST6 s6;
    ST7 s7;
    ST8 s8;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename ST1, typename ST2, typename ST3, typename ST4, typename ST5,
    typename ST6, typename ST7, typename ST8, typename ST9, typename ST10, typename ST11, typename ST12, typename ST13,
    typename ST14, typename ST15, typename ST16,
    TR function(ST1, ST2, ST3, ST4, ST5, ST6, ST7, ST8, ST9, ST10, ST11, ST12, ST13, ST14, ST15, ST16)>
class AVX2KI_Perf_InSSixteenOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE(funcName, params, dst.x,
            function(s1, s2, s3, s4, s5, s6, s7, s8, s9, s10, s11, s12, s13, s14, s15, s16), s1, s2, s3, s4, s5, s6, s7,
            s8, s9, s10, s11, s12, s13, s14, s15, s16);
    }

private:
    ST1 s1;
    ST2 s2;
    ST3 s3;
    ST4 s4;
    ST5 s5;
    ST6 s6;
    ST7 s7;
    ST8 s8;
    ST9 s9;
    ST10 s10;
    ST11 s11;
    ST12 s12;
    ST13 s13;
    ST14 s14;
    ST15 s15;
    ST16 s16;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename ST,
    TR function(ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST,
                ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST)>
class AVX2KI_Perf_InSThirtytwoOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE(funcName, params, dst.x,
            function(s[0], s[1], s[0x2], s[0x3], s[0x4], s[0x5], s[0x6], s[0x7],
                     s[0x8], s[0x9], s[0xA], s[0xB], s[0xC], s[0xD], s[0xE], s[0xF],
                     s[0x10], s[0x11], s[0x12], s[0x13], s[0x14], s[0x15], s[0x16], s[0x17],
                     s[0x18], s[0x19], s[0x1A], s[0x1B], s[0x1C], s[0x1D], s[0x1E], s[0x1F]), s[0]);
    }

private:
    ST s[32];
    AVXTR dst;
};

template <typename TR, typename AVXT, typename T, typename ST, TR function(T, ST, T, ST, const int32_t)>
class AVX2KI_Perf_Cmpestri {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param5"].isExist = true;
        params.mp["param5"].val = string("Imm: ") + to_string(_SIDD_UBYTE_OPS);
        GENERATE_PERF_CODE(funcName, params, dst, function(src1.x, la, src2.x, lb, _SIDD_UBYTE_OPS), src1, la, src2,
            lb);
        params.mp["param5"].val = string("Imm: ") + to_string(_SIDD_UWORD_OPS);
        GENERATE_PERF_CODE(funcName, params, dst, function(src1.x, la, src2.x, lb, _SIDD_UWORD_OPS), src1, la, src2,
            lb);
        params.mp["param5"].val = string("Imm: ") + to_string(_SIDD_SBYTE_OPS);
        GENERATE_PERF_CODE(funcName, params, dst, function(src1.x, la, src2.x, lb, _SIDD_SBYTE_OPS), src1, la, src2,
            lb);
        params.mp["param5"].val = string("Imm: ") + to_string(_SIDD_SWORD_OPS);
        GENERATE_PERF_CODE(funcName, params, dst, function(src1.x, la, src2.x, lb, _SIDD_SWORD_OPS), src1, la, src2,
            lb);
        params.mp["param5"].val = string("Imm: ") + to_string(_SIDD_CMP_RANGES);
        GENERATE_PERF_CODE(funcName, params, dst, function(src1.x, la, src2.x, lb, _SIDD_CMP_RANGES), src1, la, src2,
            lb);
        params.mp["param5"].val = string("Imm: ") + to_string(_SIDD_CMP_EQUAL_EACH);
        GENERATE_PERF_CODE(funcName, params, dst, function(src1.x, la, src2.x, lb, _SIDD_CMP_EQUAL_EACH), src1, la,
            src2, lb);
        params.mp["param5"].val = string("Imm: ") + to_string(_SIDD_CMP_EQUAL_ORDERED);
        GENERATE_PERF_CODE(funcName, params, dst, function(src1.x, la, src2.x, lb, _SIDD_CMP_EQUAL_ORDERED), src1, la,
            src2, lb);
        params.mp["param5"].val = string("Imm: ") + to_string(_SIDD_NEGATIVE_POLARITY);
        GENERATE_PERF_CODE(funcName, params, dst, function(src1.x, la, src2.x, lb, _SIDD_NEGATIVE_POLARITY), src1, la,
            src2, lb);
        params.mp["param5"].val = string("Imm: ") + to_string(_SIDD_MASKED_POSITIVE_POLARITY);
        GENERATE_PERF_CODE(funcName, params, dst, function(src1.x, la, src2.x, lb, _SIDD_MASKED_POSITIVE_POLARITY),
            src1, la, src2, lb);
        params.mp["param5"].val = string("Imm: ") + to_string(_SIDD_MASKED_NEGATIVE_POLARITY);
        GENERATE_PERF_CODE(funcName, params, dst, function(src1.x, la, src2.x, lb, _SIDD_MASKED_NEGATIVE_POLARITY),
            src1, la, src2, lb);
        params.mp["param5"].val = string("Imm: ") + to_string(_SIDD_MOST_SIGNIFICANT);
        GENERATE_PERF_CODE(funcName, params, dst, function(src1.x, la, src2.x, lb, _SIDD_MOST_SIGNIFICANT), src1, la,
            src2, lb);
    }

private:
    AVXT src1;
    AVXT src2;
    ST la;
    ST lb;
    TR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, typename ST, TR function(T, ST, T, ST, const int32_t)>
class AVX2KI_Perf_Cmpestrm {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param5"].isExist = true;
        params.mp["param5"].val = string("Imm: ") + to_string(_SIDD_UBYTE_OPS);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, la, src2.x, lb, _SIDD_UBYTE_OPS), src1, la, src2,
            lb);
        params.mp["param5"].val = string("Imm: ") + to_string(_SIDD_UWORD_OPS);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, la, src2.x, lb, _SIDD_UWORD_OPS), src1, la, src2,
            lb);
        params.mp["param5"].val = string("Imm: ") + to_string(_SIDD_SBYTE_OPS);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, la, src2.x, lb, _SIDD_SBYTE_OPS), src1, la, src2,
            lb);
        params.mp["param5"].val = string("Imm: ") + to_string(_SIDD_SWORD_OPS);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, la, src2.x, lb, _SIDD_SWORD_OPS), src1, la, src2,
            lb);
        params.mp["param5"].val = string("Imm: ") + to_string(_SIDD_CMP_RANGES);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, la, src2.x, lb, _SIDD_CMP_RANGES), src1, la, src2,
            lb);
        params.mp["param5"].val = string("Imm: ") + to_string(_SIDD_CMP_EQUAL_EACH);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, la, src2.x, lb, _SIDD_CMP_EQUAL_EACH), src1, la,
            src2, lb);
        params.mp["param5"].val = string("Imm: ") + to_string(_SIDD_CMP_EQUAL_ORDERED);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, la, src2.x, lb, _SIDD_CMP_EQUAL_ORDERED), src1, la,
            src2, lb);
        params.mp["param5"].val = string("Imm: ") + to_string(_SIDD_NEGATIVE_POLARITY);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, la, src2.x, lb, _SIDD_NEGATIVE_POLARITY), src1, la,
            src2, lb);
        params.mp["param5"].val = string("Imm: ") + to_string(_SIDD_MASKED_POSITIVE_POLARITY);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, la, src2.x, lb, _SIDD_MASKED_POSITIVE_POLARITY),
            src1, la, src2, lb);
        params.mp["param5"].val = string("Imm: ") + to_string(_SIDD_MASKED_NEGATIVE_POLARITY);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, la, src2.x, lb, _SIDD_MASKED_NEGATIVE_POLARITY),
            src1, la, src2, lb);
        params.mp["param5"].val = string("Imm: ") + to_string(_SIDD_MOST_SIGNIFICANT);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, la, src2.x, lb, _SIDD_MOST_SIGNIFICANT), src1, la,
            src2, lb);
    }

private:
    AVXT src1;
    AVXT src2;
    ST la;
    ST lb;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2,
    typename AVXT3, typename T3, TR function(T1, T2, T3, int32_t)>
class AVX2KI_Perf_InVVVIOutV_Imm {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param4"].isExist = true;
        params.mp["param4"].val = string("Imm: ") + to_string(IMMEDIATE_1);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, src3.x, IMMEDIATE_1), src1, src2, src3);
        params.mp["param4"].val = string("Imm: ") + to_string(IMMEDIATE0);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, src3.x, IMMEDIATE0), src1, src2, src3);
        params.mp["param4"].val = string("Imm: ") + to_string(IMMEDIATE1);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, src3.x, IMMEDIATE1), src1, src2, src3);
        params.mp["param4"].val = string("Imm: ") + to_string(IMMEDIATE2);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, src3.x, IMMEDIATE2), src1, src2, src3);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1,
    TR function(T1, int32_t, int32_t)>
class AVX2KI_Perf_InVIIOutV_Imm {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param3"].isExist = true;
        params.mp["param4"].isExist = true;
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE0);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_CUR_DIRECTION);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, IMMEDIATE0, _MM_FROUND_CUR_DIRECTION), src1);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE0);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_NO_EXC);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, IMMEDIATE0, _MM_FROUND_NO_EXC), src1);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE0);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_RINT);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, IMMEDIATE0, _MM_FROUND_RINT), src1);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE0);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_NEARBYINT);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, IMMEDIATE0, _MM_FROUND_NEARBYINT), src1);

        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE1);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_CUR_DIRECTION);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, IMMEDIATE1, _MM_FROUND_CUR_DIRECTION), src1);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE1);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_NO_EXC);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, IMMEDIATE1, _MM_FROUND_NO_EXC), src1);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE1);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_RINT);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, IMMEDIATE1, _MM_FROUND_RINT), src1);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE1);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_NEARBYINT);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, IMMEDIATE1, _MM_FROUND_NEARBYINT), src1);

        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE2);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_CUR_DIRECTION);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, IMMEDIATE2, _MM_FROUND_CUR_DIRECTION), src1);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE2);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_NO_EXC);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, IMMEDIATE2, _MM_FROUND_NO_EXC), src1);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE2);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_RINT);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, IMMEDIATE2, _MM_FROUND_RINT), src1);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE2);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_NEARBYINT);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, IMMEDIATE2, _MM_FROUND_NEARBYINT), src1);
    }

private:
    AVXT1 src1;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T,
    typename MT1, MT1 Imm1, int32_t withImm1, typename MT2, MT2 Imm2, int32_t withImm2,
    TR function(T, MT1, MT2)>
class AVX2KI_Perf_InVIIOutV_Imm2 {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        if (withImm1) {
            params.mp["param3"].isExist = true;
            params.mp["param3"].val = string("Imm1: ") + to_string(Imm1);
        }
        if (withImm2) {
            params.mp["param4"].isExist = true;
            params.mp["param4"].val = string("Imm2: ") + to_string(Imm2);
        }
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src.x, Imm1, Imm2),
            src);
    }

private:
    AVXT src;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2,
    TR function(T1, T2, int32_t, int32_t)>
class AVX2KI_Perf_InVVIIOutV_Imm {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param3"].isExist = true;
        params.mp["param4"].isExist = true;
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE0);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_CUR_DIRECTION);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, IMMEDIATE0, _MM_FROUND_CUR_DIRECTION),
            src1, src2);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE0);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_NO_EXC);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, IMMEDIATE0, _MM_FROUND_NO_EXC),
            src1, src2);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE0);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_RINT);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, IMMEDIATE0, _MM_FROUND_RINT),
            src1, src2);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE0);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_NEARBYINT);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, IMMEDIATE0, _MM_FROUND_NEARBYINT),
            src1, src2);

        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE1);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_CUR_DIRECTION);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, IMMEDIATE1, _MM_FROUND_CUR_DIRECTION),
            src1, src2);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE1);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_NO_EXC);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, IMMEDIATE1, _MM_FROUND_NO_EXC),
            src1, src2);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE1);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_RINT);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, IMMEDIATE1, _MM_FROUND_RINT),
            src1, src2);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE1);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_NEARBYINT);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, IMMEDIATE1, _MM_FROUND_NEARBYINT),
            src1, src2);

        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE2);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_CUR_DIRECTION);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, IMMEDIATE2, _MM_FROUND_CUR_DIRECTION),
            src1, src2);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE2);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_NO_EXC);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, IMMEDIATE2, _MM_FROUND_NO_EXC),
            src1, src2);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE2);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_RINT);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, IMMEDIATE2, _MM_FROUND_RINT),
            src1, src2);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE2);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_NEARBYINT);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, IMMEDIATE2, _MM_FROUND_NEARBYINT),
            src1, src2);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2,
    typename MT1, MT1 Imm1, int32_t withImm1, typename MT2, MT2 Imm2, int32_t withImm2,
    TR function(T1, T2, MT1, MT2)>
class AVX2KI_Perf_InVVIIOutV_Imm2 {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        if (withImm1) {
            params.mp["param3"].isExist = true;
            params.mp["param3"].val = string("Imm1: ") + to_string(Imm1);
        }
        if (withImm2) {
            params.mp["param4"].isExist = true;
            params.mp["param4"].val = string("Imm2: ") + to_string(Imm2);
        }
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, Imm1, Imm2),
            src1, src2);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2,
    typename AVXT3, typename T3, TR function(T1, T2, T3, int32_t, int32_t)>
class AVX2KI_Perf_InVVVIIOutV_Imm {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param3"].isExist = true;
        params.mp["param4"].isExist = true;
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE0);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_CUR_DIRECTION);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, src3.x, IMMEDIATE0,
            _MM_FROUND_CUR_DIRECTION), src1, src2, src3);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE0);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_NO_EXC);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, src3.x, IMMEDIATE0, _MM_FROUND_NO_EXC),
            src1, src2, src3);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE0);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_RINT);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, src3.x, IMMEDIATE0, _MM_FROUND_RINT),
            src1, src2, src3);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE0);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_NEARBYINT);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, src3.x, IMMEDIATE0, _MM_FROUND_NEARBYINT),
            src1, src2, src3);

        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE1);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_CUR_DIRECTION);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, src3.x, IMMEDIATE1,
            _MM_FROUND_CUR_DIRECTION), src1, src2, src3);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE1);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_NO_EXC);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, src3.x, IMMEDIATE1, _MM_FROUND_NO_EXC),
            src1, src2, src3);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE1);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_RINT);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, src3.x, IMMEDIATE1, _MM_FROUND_RINT),
            src1, src2, src3);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE1);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_NEARBYINT);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, src3.x, IMMEDIATE1, _MM_FROUND_NEARBYINT),
            src1, src2, src3);

        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE2);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_CUR_DIRECTION);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, src3.x, IMMEDIATE2,
            _MM_FROUND_CUR_DIRECTION), src1, src2, src3);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE2);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_NO_EXC);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, src3.x, IMMEDIATE2, _MM_FROUND_NO_EXC),
            src1, src2, src3);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE2);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_RINT);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, src3.x, IMMEDIATE2, _MM_FROUND_RINT),
            src1, src2, src3);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE2);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_NEARBYINT);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, src3.x, IMMEDIATE2, _MM_FROUND_NEARBYINT),
            src1, src2, src3);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2,
    typename AVXT3, typename T3, typename ST, TR function(T1, ST, T2, T3, int32_t, int32_t)>
class AVX2KI_Perf_InVSVVIIOutV_Imm {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param3"].isExist = true;
        params.mp["param4"].isExist = true;
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE0);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_CUR_DIRECTION);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, s, src2.x, src3.x, IMMEDIATE0,
            _MM_FROUND_CUR_DIRECTION), s, src1, src2, src3);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE0);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_NO_EXC);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, s, src2.x, src3.x, IMMEDIATE0,
            _MM_FROUND_NO_EXC), s, src1, src2, src3);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE0);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_RINT);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, s, src2.x, src3.x, IMMEDIATE0,
            _MM_FROUND_RINT), s, src1, src2, src3);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE0);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_NEARBYINT);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, s, src2.x, src3.x, IMMEDIATE0,
            _MM_FROUND_NEARBYINT), s, src1, src2, src3);

        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE1);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_CUR_DIRECTION);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, s, src2.x, src3.x, IMMEDIATE1,
            _MM_FROUND_CUR_DIRECTION), s, src1, src2, src3);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE1);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_NO_EXC);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, s, src2.x, src3.x, IMMEDIATE1,
            _MM_FROUND_NO_EXC), s, src1, src2, src3);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE1);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_RINT);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, s, src2.x, src3.x, IMMEDIATE1,
            _MM_FROUND_RINT), s, src1, src2, src3);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE1);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_NEARBYINT);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, s, src2.x, src3.x, IMMEDIATE1,
            _MM_FROUND_NEARBYINT), s, src1, src2, src3);

        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE2);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_CUR_DIRECTION);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, s, src2.x, src3.x, IMMEDIATE2,
            _MM_FROUND_CUR_DIRECTION), s, src1, src2, src3);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE2);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_NO_EXC);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, s, src2.x, src3.x, IMMEDIATE2,
            _MM_FROUND_NO_EXC), s, src1, src2, src3);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE2);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_RINT);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, s, src2.x, src3.x, IMMEDIATE2,
            _MM_FROUND_RINT), s, src1, src2, src3);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE2);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_NEARBYINT);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, s, src2.x, src3.x, IMMEDIATE2,
            _MM_FROUND_NEARBYINT), s, src1, src2, src3);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2,
    typename AVXT3, typename T3, typename ST, TR function(ST, T1, T2, T3, int32_t, int32_t)>
class AVX2KI_Perf_InSVVVIIOutV_Imm {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param3"].isExist = true;
        params.mp["param4"].isExist = true;
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE0);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_CUR_DIRECTION);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(s, src1.x, src2.x, src3.x, IMMEDIATE0,
            _MM_FROUND_CUR_DIRECTION), s, src1, src2, src3);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE0);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_NO_EXC);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(s, src1.x, src2.x, src3.x, IMMEDIATE0,
            _MM_FROUND_NO_EXC), s, src1, src2, src3);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE0);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_RINT);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(s, src1.x, src2.x, src3.x, IMMEDIATE0,
            _MM_FROUND_RINT), s, src1, src2, src3);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE0);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_NEARBYINT);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(s, src1.x, src2.x, src3.x, IMMEDIATE0,
            _MM_FROUND_NEARBYINT), s, src1, src2, src3);

        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE1);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_CUR_DIRECTION);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(s, src1.x, src2.x, src3.x, IMMEDIATE1,
            _MM_FROUND_CUR_DIRECTION), s, src1, src2, src3);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE1);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_NO_EXC);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(s, src1.x, src2.x, src3.x, IMMEDIATE1,
            _MM_FROUND_NO_EXC), s, src1, src2, src3);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE1);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_RINT);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(s, src1.x, src2.x, src3.x, IMMEDIATE1,
            _MM_FROUND_RINT), s, src1, src2, src3);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE1);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_NEARBYINT);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(s, src1.x, src2.x, src3.x, IMMEDIATE1,
            _MM_FROUND_NEARBYINT), s, src1, src2, src3);

        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE2);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_CUR_DIRECTION);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(s, src1.x, src2.x, src3.x, IMMEDIATE2,
            _MM_FROUND_CUR_DIRECTION), s, src1, src2, src3);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE2);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_NO_EXC);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(s, src1.x, src2.x, src3.x, IMMEDIATE2,
            _MM_FROUND_NO_EXC), s, src1, src2, src3);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE2);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_RINT);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(s, src1.x, src2.x, src3.x, IMMEDIATE2,
            _MM_FROUND_RINT), s, src1, src2, src3);
        params.mp["param3"].val = string("Imm1: ") + to_string(IMMEDIATE2);
        params.mp["param4"].val = string("Imm2: ") + to_string(_MM_FROUND_NEARBYINT);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(s, src1.x, src2.x, src3.x, IMMEDIATE2,
            _MM_FROUND_NEARBYINT), s, src1, src2, src3);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXTidx, typename Tidx, typename PT, typename Uidx,
    TR function(Tidx, PT const *, int)>
class AVX2KI_Perf_Gather2 {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param3"].isExist = true;
        if (std::is_same<float, PT>::value) {
            memAddr = (PT *)g_testdataPs;
        } else if (std::is_same<double, PT>::value) {
            memAddr = (PT *)g_testdataPd;
        } else {
            memAddr = (PT *)g_testdataInt;
        }
        int32_t unitSize = sizeof(Tidx) / sizeof(Uidx);
        Uidx *index;
        All_AVX2KI_Malloc(unitSize, index);
        CHECK_AVX2KI_MALLOC(index);
        //  vindex 设定取值范围, 保证随机性同时防止越界
        All_GenerateRandomArray1(0x0, 0x2f0, unitSize, index);
        for (int32_t i = 0; i < unitSize; ++i) {
            ((Uidx *)vindex.ptr)[i] = index[i];
        }
        params.mp["param3"].val = string("IMMEDIATE: ") + to_string(IMMEDIATE1);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(vindex.x, memAddr,  IMMEDIATE1), dst);
        params.mp["param3"].val = string("IMMEDIATE: ") + to_string(IMMEDIATE2);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(vindex.x, memAddr, IMMEDIATE2), dst);
        params.mp["param3"].val = string("IMMEDIATE: ") + to_string(IMMEDIATE4);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(vindex.x, memAddr, IMMEDIATE4), dst);
        params.mp["param3"].val = string("IMMEDIATE: ") + to_string(IMMEDIATE8);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(vindex.x, memAddr, IMMEDIATE8), dst);
    }

private:
    AVXTidx vindex;
    PT *memAddr;
    AVXTR dst;
};

template <typename AVXTidx, typename Tidx, typename Uidx, typename MEMT, typename PT,
    typename Thint, Thint Ihint, void function(PT *, Tidx, int, Thint)>
class AVX2KI_Perf_Prefetch_Scatter {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param3"].isExist = true;
        params.mp["param4"].isExist = true;
        if (std::is_same<float, MEMT>::value) {
            memAddr = (MEMT *)g_testdataPs;
        } else if (std::is_same<double, MEMT>::value) {
            memAddr = (MEMT *)g_testdataPd;
        } else {
            memAddr = (MEMT *)g_testdataInt;
        }
        int32_t unitSize = sizeof(Tidx) / sizeof(Uidx);
        Uidx *index;
        All_AVX2KI_Malloc(unitSize, index);
        CHECK_AVX2KI_MALLOC(index);
        //  vindex 设定取值范围, 保证随机性同时防止越界
        All_GenerateRandomArray1(0x0, 0x2f0, unitSize, index);
        for (int32_t i = 0; i < unitSize; ++i) {
            ((Uidx *)vindex.ptr)[i] = index[i];
        }
        params.mp["param3"].val = string("IMMEDIATE: ") + to_string(IMMEDIATE1);
        params.mp["param4"].val = string("HINT: ") + to_string(Ihint);
        GENERATE_PERF_CODE_NORETURN(funcName, params, function(memAddr, vindex.x, IMMEDIATE1, Ihint), no);
        params.mp["param3"].val = string("IMMEDIATE: ") + to_string(IMMEDIATE2);
        params.mp["param4"].val = string("HINT: ") + to_string(Ihint);
        GENERATE_PERF_CODE_NORETURN(funcName, params, function(memAddr, vindex.x, IMMEDIATE2, Ihint), no);
        params.mp["param3"].val = string("IMMEDIATE: ") + to_string(IMMEDIATE4);
        params.mp["param4"].val = string("HINT: ") + to_string(Ihint);
        GENERATE_PERF_CODE_NORETURN(funcName, params, function(memAddr, vindex.x, IMMEDIATE4, Ihint), no);
        params.mp["param3"].val = string("IMMEDIATE: ") + to_string(IMMEDIATE8);
        params.mp["param4"].val = string("HINT: ") + to_string(Ihint);
        GENERATE_PERF_CODE_NORETURN(funcName, params, function(memAddr, vindex.x, IMMEDIATE8, Ihint), no);
    }

private:
    MEMT *memAddr;
    AVXTidx vindex;
    AVXTidx no;
};

template <typename AVXTidx, typename Tidx, typename Uidx, typename MEMT, typename PointT, typename Tconv,
    Tconv Iconv, typename Thint, Thint Ihint, void function(PointT *, Tidx, Tconv, int, Thint)>
class AVX2KI_Perf_Prefetch_Extscatter {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param3"].isExist = true;
        params.mp["param4"].isExist = true;
        params.mp["para5"].isExist = true;
        if (std::is_same<float, MEMT>::value) {
            memAddr = (MEMT *)g_testdataPs;
        } else if (std::is_same<double, MEMT>::value) {
            memAddr = (MEMT *)g_testdataPd;
        } else {
            memAddr = (MEMT *)g_testdataInt;
        }
        int32_t unitSize = sizeof(Tidx) / sizeof(Uidx);
        Uidx *index;
        All_AVX2KI_Malloc(unitSize, index);
        CHECK_AVX2KI_MALLOC(index);
        //  vindex 设定取值范围, 保证随机性同时防止越界
        All_GenerateRandomArray1(0x0, 0x178, unitSize, index);
        for (int32_t i = 0; i < unitSize; ++i) {
            ((Uidx *)vindex.ptr)[i] = index[i];
        }
        params.mp["param3"].val = string("CONV: ") + to_string(Iconv);
        params.mp["param4"].val = string("scale: ") + to_string(IMMEDIATE1);
        params.mp["param5"].val = string("HINT: ") + to_string(Ihint);
        GENERATE_PERF_CODE_NORETURN(funcName, params, function(memAddr, vindex.x, Iconv, IMMEDIATE1, Ihint), no);
        params.mp["param3"].val = string("CONV: ") + to_string(Iconv);
        params.mp["param4"].val = string("scale: ") + to_string(IMMEDIATE2);
        params.mp["param5"].val = string("HINT: ") + to_string(Ihint);
        GENERATE_PERF_CODE_NORETURN(funcName, params, function(memAddr, vindex.x, Iconv, IMMEDIATE2, Ihint), no);
        params.mp["param3"].val = string("CONV: ") + to_string(Iconv);
        params.mp["param4"].val = string("scale: ") + to_string(IMMEDIATE4);
        params.mp["param5"].val = string("HINT: ") + to_string(Ihint);
        GENERATE_PERF_CODE_NORETURN(funcName, params, function(memAddr, vindex.x, Iconv, IMMEDIATE4, Ihint), no);
    }

private:
    AVXTidx vindex;
    MEMT *memAddr;
    AVXTidx no;
};

template <typename AVXTidx, typename Tidx, typename Uidx, typename MEMT, typename PT,
    typename Thint, Thint Ihint, void function(Tidx, PT *,  int, Thint)>
class AVX2KI_Perf_Prefetch_Gather {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param3"].isExist = true;
        params.mp["param4"].isExist = true;
        if (std::is_same<float, MEMT>::value) {
            memAddr = (MEMT *)g_testdataPs;
        } else if (std::is_same<double, MEMT>::value) {
            memAddr = (MEMT *)g_testdataPd;
        } else {
            memAddr = (MEMT *)g_testdataInt;
        }
        int32_t unitSize = sizeof(Tidx) / sizeof(Uidx);
        Uidx *index;
        All_AVX2KI_Malloc(unitSize, index);
        CHECK_AVX2KI_MALLOC(index);
        //  vindex 设定取值范围, 保证随机性同时防止越界
        All_GenerateRandomArray1(0x0, 0x2f0, unitSize, index);
        for (int32_t i = 0; i < unitSize; ++i) {
            ((Uidx *)vindex.ptr)[i] = index[i];
        }
        params.mp["param3"].val = string("IMMEDIATE: ") + to_string(IMMEDIATE1);
        params.mp["param4"].val = string("HINT: ") + to_string(Ihint);
        GENERATE_PERF_CODE_NORETURN(funcName, params, function(vindex.x, memAddr, IMMEDIATE1, Ihint), no);
        params.mp["param3"].val = string("IMMEDIATE: ") + to_string(IMMEDIATE2);
        params.mp["param4"].val = string("HINT: ") + to_string(Ihint);
        GENERATE_PERF_CODE_NORETURN(funcName, params, function(vindex.x, memAddr, IMMEDIATE2, Ihint), no);
        params.mp["param3"].val = string("IMMEDIATE: ") + to_string(IMMEDIATE4);
        params.mp["param4"].val = string("HINT: ") + to_string(Ihint);
        GENERATE_PERF_CODE_NORETURN(funcName, params, function(vindex.x, memAddr, IMMEDIATE4, Ihint), no);
        params.mp["param3"].val = string("IMMEDIATE: ") + to_string(IMMEDIATE8);
        params.mp["param4"].val = string("HINT: ") + to_string(Ihint);
        GENERATE_PERF_CODE_NORETURN(funcName, params, function(vindex.x, memAddr, IMMEDIATE8, Ihint), no);
    }

private:
    MEMT *memAddr;
    AVXTidx vindex;
    AVXTidx no;
};


template <typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST1, typename ST2,
    void function(T1, T2, ST1 *, ST2 *)>
class AVX2KI_Perf_InVVPsPsOutVoid {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE_NORETURN(funcName, params, function(src1.x, src2.x, &t1, &t2), src1, src2, t1, t2);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    ST1 t1;
    ST2 t2;
};

template <typename AVXTidx, typename Tidx, typename Uidx, typename MEMT, typename PointT, typename Tconv,
    Tconv Iconv, typename Thint, Thint Ihint, void function(Tidx, PointT const*, Tconv, int, Thint)>
class AVX2KI_Perf_Prefetch_Extgather {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param3"].isExist = true;
        params.mp["param4"].isExist = true;
        params.mp["para5"].isExist = true;
        if (std::is_same<float, MEMT>::value) {
            memAddr = (MEMT *)g_testdataPs;
        } else if (std::is_same<double, MEMT>::value) {
            memAddr = (MEMT *)g_testdataPd;
        } else {
            memAddr = (MEMT *)g_testdataInt;
        }
        int32_t unitSize = sizeof(Tidx) / sizeof(Uidx);
        Uidx *index;
        All_AVX2KI_Malloc(unitSize, index);
        CHECK_AVX2KI_MALLOC(index);
        //  vindex 设定取值范围, 保证随机性同时防止越界
        All_GenerateRandomArray1(0x0, 0x178, unitSize, index);
        for (int32_t i = 0; i < unitSize; ++i) {
            ((Uidx *)vindex.ptr)[i] = index[i];
        }
        params.mp["param3"].val = string("CONV: ") + to_string(Iconv);
        params.mp["param4"].val = string("scale: ") + to_string(IMMEDIATE1);
        params.mp["param5"].val = string("HINT: ") + to_string(Ihint);
        GENERATE_PERF_CODE_NORETURN(funcName, params, function(vindex.x, memAddr, Iconv, IMMEDIATE1, Ihint), no);
        params.mp["param3"].val = string("CONV: ") + to_string(Iconv);
        params.mp["param4"].val = string("scale: ") + to_string(IMMEDIATE2);
        params.mp["param5"].val = string("HINT: ") + to_string(Ihint);
        GENERATE_PERF_CODE_NORETURN(funcName, params, function(vindex.x, memAddr, Iconv, IMMEDIATE2, Ihint), no);
        params.mp["param3"].val = string("CONV: ") + to_string(Iconv);
        params.mp["param4"].val = string("scale: ") + to_string(IMMEDIATE4);
        params.mp["param5"].val = string("HINT: ") + to_string(Ihint);
        GENERATE_PERF_CODE_NORETURN(funcName, params, function(vindex.x, memAddr, Iconv, IMMEDIATE4, Ihint), no);
        params.mp["param3"].val = string("CONV: ") + to_string(Iconv);
        params.mp["param4"].val = string("scale: ") + to_string(IMMEDIATE8);
        params.mp["param5"].val = string("HINT: ") + to_string(Ihint);
        GENERATE_PERF_CODE_NORETURN(funcName, params, function(vindex.x, memAddr, Iconv, IMMEDIATE8, Ihint), no);
    }

private:
    AVXTidx vindex;
    MEMT *memAddr;
    AVXTidx no;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename MT1, MT1 Imm1,
    typename MT2, MT2 Imm2, int32_t withImm, TR function(T1, MT1, MT2)>
class AVX2KI_Perf_InVIIOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        if (withImm) {
            params.mp["param2"].isExist = true;
            params.mp["param2"].val = string("Imm1: ") + to_string(Imm1);
            params.mp["param3"].isExist = true;
            params.mp["param3"].val = string("Imm2: ") + to_string(Imm2);
        }
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, Imm1, Imm2), src1);
    }

private:
    AVXT1 src1;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2,
    typename MT1, MT1 Imm1, typename MT2, MT2 Imm2, int32_t withImm, TR function(T1, T2, MT1, MT2)>
class AVX2KI_Perf_InVVIIOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        if (withImm) {
            params.mp["param2"].isExist = true;
            params.mp["param2"].val = string("Imm1: ") + to_string(Imm1);
            params.mp["param3"].isExist = true;
            params.mp["param3"].val = string("Imm2: ") + to_string(Imm2);
        }
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, Imm1, Imm2), src1, src2);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename MT1, MT1 Imm1,
    typename MT2, MT2 Imm2, int32_t withImm, typename T2, TR function(T1, MT1, MT2, int)>
class AVX2KI_Perf_InVIIIOutV_Imm {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param4"].isExist = true;
        if (withImm) {
            params.mp["param2"].isExist = true;
            params.mp["param2"].val = string("Imm1: ") + to_string(Imm1);
            params.mp["param3"].isExist = true;
            params.mp["param3"].val = string("Imm2: ") + to_string(Imm2);
        }
        params.mp["param4"].val = string("Imm3: ") + to_string(_MM_FROUND_CUR_DIRECTION);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, Imm1, Imm2, _MM_FROUND_CUR_DIRECTION), src1);
        params.mp["param4"].val = string("Imm3: ") + to_string(_MM_FROUND_NO_EXC);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, Imm1, Imm2, _MM_FROUND_NO_EXC), src1);
        params.mp["param4"].val = string("Imm3: ") + to_string(_MM_FROUND_RINT);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, Imm1, Imm2, _MM_FROUND_RINT), src1);
        params.mp["param4"].val = string("Imm3: ") + to_string(_MM_FROUND_NEARBYINT);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, Imm1, Imm2, _MM_FROUND_NEARBYINT), src1);
    }

private:
    AVXT1 src1;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T,
    typename MT1, MT1 Imm1, typename MT2, MT2 Imm2, int32_t withImm, typename T3, T3 sae,
    TR function(T, MT1, MT2, T3)>
class AVX2KI_Perf_InVIIIOutV_Sae {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param4"].isExist = true;
        if (withImm) {
            params.mp["param2"].isExist = true;
            params.mp["param2"].val = string("Imm1: ") + to_string(Imm1);
            params.mp["param3"].isExist = true;
            params.mp["param3"].val = string("Imm2: ") + to_string(Imm2);
        }
        params.mp["param4"].val = string("Imm3: ") + to_string(sae);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src.x, Imm1, Imm2, sae),
            src);
    }

private:
    AVXT src;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2,
    typename MT1, MT1 Imm1, typename MT2, MT2 Imm2, int32_t withImm, typename T3, TR function(T1, T2, MT1, MT2, int)>
class AVX2KI_Perf_InVVIIIOutV_Imm {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param4"].isExist = true;
        if (withImm) {
            params.mp["param2"].isExist = true;
            params.mp["param2"].val = string("Imm1: ") + to_string(Imm1);
            params.mp["param3"].isExist = true;
            params.mp["param3"].val = string("Imm2: ") + to_string(Imm2);
        }
        params.mp["param4"].val = string("Imm3: ") + to_string(_MM_FROUND_CUR_DIRECTION);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, Imm1, Imm2, _MM_FROUND_CUR_DIRECTION),
            src1, src2);
        params.mp["param4"].val = string("Imm3: ") + to_string(_MM_FROUND_NO_EXC);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, Imm1, Imm2, _MM_FROUND_NO_EXC),
            src1, src2);
        params.mp["param4"].val = string("Imm3: ") + to_string(_MM_FROUND_RINT);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, Imm1, Imm2, _MM_FROUND_RINT),
            src1, src2);
        params.mp["param4"].val = string("Imm3: ") + to_string(_MM_FROUND_NEARBYINT);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, Imm1, Imm2, _MM_FROUND_NEARBYINT),
            src1, src2);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2,
    typename MT1, MT1 Imm1, typename MT2, MT2 Imm2, int32_t withImm, typename T3, T3 sae,
    TR function(T1, T2, MT1, MT2, T3)>
class AVX2KI_Perf_InVVIIIOutV_Sae {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param4"].isExist = true;
        if (withImm) {
            params.mp["param2"].isExist = true;
            params.mp["param2"].val = string("Imm1: ") + to_string(Imm1);
            params.mp["param3"].isExist = true;
            params.mp["param3"].val = string("Imm2: ") + to_string(Imm2);
        }
        params.mp["param4"].val = string("Imm3: ") + to_string(sae);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x, Imm1, Imm2, sae),
            src1, src2);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXTidx, typename Tidx, typename Uidx, typename MEMT,
    typename PointT, typename Tconv, Tconv Iconv, typename Thint, Thint Ihint,
    TR function(Tidx, PointT const*, Tconv, int, Thint)>
class AVX2KI_Perf_ExtGather0 {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param4"].isExist = true;
        params.mp["param5"].isExist = true;
        params.mp["param6"].isExist = true;
        if (std::is_same<float, MEMT>::value) {
            memAddr = (MEMT *)g_testdataPs;
        } else if (std::is_same<double, MEMT>::value) {
            memAddr = (MEMT *)g_testdataPd;
        } else {
            memAddr = (MEMT *)g_testdataInt;
        }
        int32_t unitSize = sizeof(Tidx) / sizeof(Uidx);
        Uidx *index;
        All_AVX2KI_Malloc(unitSize, index);
        CHECK_AVX2KI_MALLOC(index);
        //  vindex 设定取值范围, 保证随机性同时防止越界
        All_GenerateRandomArray1(0x0, 0x178, unitSize, index);
        for (int32_t i = 0; i < unitSize; ++i) {
            ((Uidx *)vindex.ptr)[i] = index[i];
        }
        params.mp["param4"].val = string("scale: ") + to_string(IMMEDIATE1);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(vindex.x, memAddr, Iconv, IMMEDIATE1, Ihint), no);
        params.mp["param4"].val = string("scale: ") + to_string(IMMEDIATE2);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(vindex.x, memAddr, Iconv, IMMEDIATE2, Ihint), no);
        params.mp["param4"].val = string("scale: ") + to_string(IMMEDIATE4);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(vindex.x, memAddr, Iconv, IMMEDIATE4, Ihint), no);
        params.mp["param4"].val = string("scale: ") + to_string(IMMEDIATE8);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(vindex.x, memAddr, Iconv, IMMEDIATE8, Ihint), no);
    }

private:
    AVXTidx vindex;
    AVXTR dst;
    MEMT *memAddr;
    AVXTidx no;
};

template <typename AVXTidx, typename Tidx, typename Uidx, typename AVXTa, typename Ta, typename MEMT,
    typename PointT, typename Tconv, Tconv Iconv, typename Thint, Thint Ihint,
    void function(PointT *, Tidx, Ta, Tconv, int, Thint)>
class AVX2KI_Perf_ExtScatter0 {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param4"].isExist = true;
        params.mp["param5"].isExist = true;
        params.mp["param6"].isExist = true;
        if (std::is_same<float, MEMT>::value) {
            memAddr = (MEMT *)g_testdataPs;
        } else if (std::is_same<double, MEMT>::value) {
            memAddr = (MEMT *)g_testdataPd;
        } else {
            memAddr = (MEMT *)g_testdataInt;
        }
        int32_t unitSize = sizeof(Tidx) / sizeof(Uidx);
        Uidx *index;
        All_AVX2KI_Malloc(unitSize, index);
        CHECK_AVX2KI_MALLOC(index);
        //  vindex 设定取值范围, 保证随机性同时防止越界
        All_GenerateRandomArray1(0x0, 0x178, unitSize, index);
        for (int32_t i = 0; i < unitSize; ++i) {
            ((Uidx *)vindex.ptr)[i] = index[i];
        }
        params.mp["param5"].val = string("scale: ") + to_string(IMMEDIATE1);
        GENERATE_PERF_CODE_NORETURN(funcName, params, function(memAddr, vindex.x, a.x, Iconv, IMMEDIATE1, Ihint), a);
        params.mp["param5"].val = string("scale: ") + to_string(IMMEDIATE2);
        GENERATE_PERF_CODE_NORETURN(funcName, params, function(memAddr, vindex.x, a.x, Iconv, IMMEDIATE2, Ihint), a);
        params.mp["param5"].val = string("scale: ") + to_string(IMMEDIATE4);
        GENERATE_PERF_CODE_NORETURN(funcName, params, function(memAddr, vindex.x, a.x, Iconv, IMMEDIATE4, Ihint), a);
        params.mp["param5"].val = string("scale: ") + to_string(IMMEDIATE8);
        GENERATE_PERF_CODE_NORETURN(funcName, params, function(memAddr, vindex.x, a.x, Iconv, IMMEDIATE8, Ihint), a);
    }

private:
    AVXTidx vindex;
    MEMT *memAddr;
    AVXTa a;
};

template <typename AVXTdst, typename Tdst, typename AVXTsrc, typename Tsrc, typename TEnum, TEnum Imm,
    void function(void *, Tsrc, TEnum, int)>
class AVX2KI_Perf_ExtStore {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param3"].isExist = true;
        params.mp["param3"].val = string("conv: ") + to_string(Imm);
        GENERATE_PERF_CODE_NORETURN(funcName, params, function((void *)dst.ptr, src.x, Imm, 0x0), src, dst);
    }

private:
    int32_t num;
    AVXTsrc src;
    AVXTdst dst;
};

template <typename AVXTdst, typename Tdst, typename AVXTsrc, typename Tsrc, typename Tmask, typename TEnum, TEnum Imm,
    void function(void *, Tmask, Tsrc, TEnum, int)>
class AVX2KI_Perf_MaskExtStore {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param4"].isExist = true;
        params.mp["param4"].val = string("conv: ") + to_string(Imm);
        GENERATE_PERF_CODE_NORETURN(funcName, params, function((void *)dst.ptr, mask, src.x, Imm, 0x0), src, dst);
    }

private:
    int32_t num;
    AVXTsrc src;
    AVXTdst dst;
    Tmask mask;
};

#endif /* AVX_OTHER_PERF_TEMPLATE_H */