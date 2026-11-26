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
#ifndef AVX_BINOCULAR_PERF_TEMPLATE_H
#define AVX_BINOCULAR_PERF_TEMPLATE_H

#include "avx_perf_template_precomp.h"

template <typename AVXTR, typename TR, typename ST1, typename ST2,
    TR function(ST1, ST2)>
class AVX2KI_Perf_InSSOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE(funcName, params, dst.x, function(s1, s2), s1, s2);
    }

private:
    ST1 s1;
    ST2 s2;
    AVXTR dst;
};

template <typename STR, typename ST1, typename ST2,
    STR function(ST1, ST2)>
class AVX2KI_Perf_InSSOutS {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE(funcName, params, dst, function(src1, src2), src1, src2);
    }

private:
    ST1 src1;
    ST2 src2;
    STR dst;
};

template <typename TR, typename ST1, typename ST2,
    TR function(ST1 *, ST2)>
class AVX2KI_Perf_InPsSOutS {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE(funcName, params, dst, function(&src1, src2), src1, src2);
    }

private:
    ST1 src1;
    ST2 src2;
    TR dst;
};

template <typename TR, typename ST1, typename ST2,
    TR function(ST1 *, ST2)>
class AVX2KI_Perf_InPsSOutS_Scale {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        src2 = GenerateRandomValInScale<ST2>(0x0, 0x20);
        GENERATE_PERF_CODE(funcName, params, dst, function(&src1, src2), src1);
    }

private:
    ST1 src1;
    ST2 src2;
    TR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1,
    typename AVXT2, typename T2, typename UnitType,
    TR function(T1, T2)>
class AVX2KI_Perf_InVVOutV_Div {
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
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x), src1);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    AVXTR dst;
};

template <typename TR, typename AVXT, typename T,
    TR function(T, int32_t)>
class AVX2KI_Perf_InVIOutS {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param2"].isExist = true;
        params.mp["param2"].val = string("Imm: ") + to_string(IMMEDIATE_1);
        GENERATE_PERF_CODE(funcName, params, dst, function(src.x, IMMEDIATE_1), src);
        params.mp["param2"].val = string("Imm: ") + to_string(IMMEDIATE0);
        GENERATE_PERF_CODE(funcName, params, dst, function(src.x, IMMEDIATE0), src);
        params.mp["param2"].val = string("Imm: ") + to_string(IMMEDIATE1);
        GENERATE_PERF_CODE(funcName, params, dst, function(src.x, IMMEDIATE1), src);
        params.mp["param2"].val = string("Imm: ") + to_string(IMMEDIATE2);
        GENERATE_PERF_CODE(funcName, params, dst, function(src.x, IMMEDIATE2), src);
    }

private:
    AVXT src;
    TR dst;
};

template <typename TR, typename AVXT, typename T, typename MT, MT Imm,
    TR function(T, MT)>
class AVX2KI_Perf_InVIOutS_Imm {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param2"].isExist = true;
        params.mp["param2"].val = string("Imm: ") + to_string(Imm);
        GENERATE_PERF_CODE(funcName, params, dst, function(src.x, Imm), src);
    }

private:
    AVXT src;
    TR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, typename MT,
    TR function(T, MT)>
class AVX2KI_Perf_InVIOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param2"].isExist = true;
        if (typeid(MT) == typeid(int32_t)) {
            params.mp["param2"].val = string("Imm: ") + to_string(IMMEDIATE_1);
            GENERATE_PERF_CODE(funcName, params, dst.x, function(src.x, IMMEDIATE_1), src);
        }
        params.mp["param2"].val = string("Imm: ") + to_string(IMMEDIATE0);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src.x, IMMEDIATE0), src);
        params.mp["param2"].val = string("Imm: ") + to_string(IMMEDIATE1);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src.x, IMMEDIATE1), src);
        params.mp["param2"].val = string("Imm: ") + to_string(IMMEDIATE2);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src.x, IMMEDIATE2), src);
    }

private:
    AVXT src;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, typename MT, MT Imm, int32_t withImm,
    TR function(T, MT)>
class AVX2KI_Perf_InVIOutV_Imm {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        if (withImm) {
            params.mp["param2"].isExist = true;
            params.mp["param2"].val = string("Imm: ") + to_string(Imm);
        }
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src.x, Imm), src);
    }

private:
    AVXT src;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, TR function(T, int32_t)>
class AVX2KI_Perf_InVIOutV_Round {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param3"].isExist = true;
        params.mp["param3"].val = string("Round: ") + to_string((_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
        GENERATE_PERF_CODE(funcName, params, dst.x,
            function(src.x, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC)), src);
        params.mp["param3"].val = string("Round: ") + to_string((_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
        GENERATE_PERF_CODE(funcName, params, dst.x,
            function(src.x, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC)), src);
        params.mp["param3"].val = string("Round: ") + to_string((_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
        GENERATE_PERF_CODE(funcName, params, dst.x,
            function(src.x, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC)), src);
        params.mp["param3"].val = string("Round: ") + to_string((_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src.x, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC)),
            src);
        params.mp["param3"].val = string("Round: ") + to_string(_MM_FROUND_CUR_DIRECTION);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src.x, _MM_FROUND_CUR_DIRECTION), src);
    }

private:
    AVXT src;
    AVXTR dst;
};

template <typename AVXT1, typename T1, typename AVXT2, typename T2,
    void function(T1 *, T2)>
class AVX2KI_Perf_InPvVOutVoid {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE_NORETURN(funcName, params, function((T1 *)dst.ptr, src.x), dst, src);
    }

private:
    AVXT2 src;
    AVXT1 dst;
};

template <typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2,
    TR function(T1, T2)>
class AVX2KI_Perf_InVVOutS {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE(funcName, params, dst, function(src1.x, src2.x), src1, src2);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    TR dst;
};

template <typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename MT, MT Imm, int32_t withImm,
    TR function(T1, T2, MT)>
class AVX2KI_Perf_InVVIOutS {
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

template <typename AVXTR, typename TR, typename AVXT, typename T, typename ST,
    TR function(ST, T)>
class AVX2KI_Perf_InSVOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE(funcName, params, dst.x, function(s, src.x), s, src);
    }

private:
    AVXT src;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, typename ST,
    TR function(T, ST)>
class AVX2KI_Perf_InVSOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src.x, s), s, src);
    }

private:
    AVXT src;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, typename MT, MT Imm,
    TR function(T, MT)>
class AVX2KI_Perf_InVSOutV_Imm {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        params.mp["param2"].isExist = true;
        params.mp["param2"].val = string("Imm: ") + to_string(Imm);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src.x, Imm), src);
    }

private:
    AVXT src;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, typename PT,
    TR function(PT const *, T)>
class AVX2KI_Perf_InPvVOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE(funcName, params, dst.x, function((PT const *)src1.ptr, src2.x), src1, src2);
    }

private:
    AVXTR src1;
    AVXT src2;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, typename PT,
    TR function(PT *, T)>
class AVX2KI_Perf_InPvVOutV_NoConst {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE(funcName, params, dst.x, function((PT *)src1.ptr, src2.x), src1, src2);
    }

private:
    AVXTR src1;
    AVXT src2;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename PT, typename AVXTidx, typename Tidx, typename Uidx,
    TR function(PT const *, Tidx, int)>
class AVX2KI_Perf_Gather1 {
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
        GENERATE_PERF_CODE(funcName, params, dst.x, function(memAddr, vindex.x, IMMEDIATE1), dst);
        params.mp["param3"].val = string("IMMEDIATE: ") + to_string(IMMEDIATE2);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(memAddr, vindex.x, IMMEDIATE2), dst);
        params.mp["param3"].val = string("IMMEDIATE: ") + to_string(IMMEDIATE4);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(memAddr, vindex.x, IMMEDIATE4), dst);
        params.mp["param3"].val = string("IMMEDIATE: ") + to_string(IMMEDIATE8);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(memAddr, vindex.x, IMMEDIATE8), dst);
    }

private:
    PT *memAddr;
    AVXTidx vindex;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename PT, typename AVXTidx, typename Tidx,
    typename Uidx, typename AVXTM, typename TM, TR function(T1, PT const *, Tidx, TM, int)>
class AVX2KI_Perf_MaskGather1 {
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
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, memAddr, vindex.x, srcm.x, IMMEDIATE1), src1,
            srcm);
        params.mp["param3"].val = string("IMMEDIATE: ") + to_string(IMMEDIATE2);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, memAddr, vindex.x, srcm.x, IMMEDIATE2), src1,
            srcm);
        params.mp["param3"].val = string("IMMEDIATE: ") + to_string(IMMEDIATE4);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, memAddr, vindex.x, srcm.x, IMMEDIATE4), src1,
            srcm);
        params.mp["param3"].val = string("IMMEDIATE: ") + to_string(IMMEDIATE8);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, memAddr, vindex.x, srcm.x, IMMEDIATE8), src1,
            srcm);
    }

private:
    AVXT1 src1;
    PT *memAddr;
    AVXTidx vindex;
    AVXTM srcm;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename PT, typename AVXTidx, typename Tidx,
    typename Uidx, typename TM, TR function(T1, TM, Tidx, PT const *, int)>
class AVX2KI_Perf_MmaskGather1 {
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
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, m, vindex.x, memAddr, IMMEDIATE1), src1, m);
        params.mp["param3"].val = string("IMMEDIATE: ") + to_string(IMMEDIATE2);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, m, vindex.x, memAddr, IMMEDIATE2), src1, m);
        params.mp["param3"].val = string("IMMEDIATE: ") + to_string(IMMEDIATE4);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, m, vindex.x, memAddr, IMMEDIATE4), src1, m);
        params.mp["param3"].val = string("IMMEDIATE: ") + to_string(IMMEDIATE8);
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, m, vindex.x, memAddr, IMMEDIATE8), src1, m);
    }

private:
    AVXT1 src1;
    PT *memAddr;
    AVXTidx vindex;
    TM m;
    AVXTR dst;
};

template <typename AVXT1, typename PT, typename AVXTidx, typename Tidx, typename Uidx, typename AVXT3, typename T3,
    void function(PT *, Tidx, T3, int)>
class AVX2KI_Perf_Scatter1 {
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
        GENERATE_PERF_CODE_NORETURN(funcName, params, function(memAddr, vindex.x, src3.x, IMMEDIATE1), src3);
        params.mp["param3"].val = string("IMMEDIATE: ") + to_string(IMMEDIATE2);
        GENERATE_PERF_CODE_NORETURN(funcName, params, function(memAddr, vindex.x, src3.x, IMMEDIATE2), src3);
        params.mp["param3"].val = string("IMMEDIATE: ") + to_string(IMMEDIATE4);
        GENERATE_PERF_CODE_NORETURN(funcName, params, function(memAddr, vindex.x, src3.x, IMMEDIATE4), src3);
        params.mp["param3"].val = string("IMMEDIATE: ") + to_string(IMMEDIATE8);
        GENERATE_PERF_CODE_NORETURN(funcName, params, function(memAddr, vindex.x, src3.x, IMMEDIATE8), src3);
    }

private:
    PT *memAddr;
    AVXTidx vindex;
    AVXT3 src3;
};

template <typename AVXT1, typename PT, typename AVXTidx, typename Tidx, typename Uidx, typename AVXT3, typename T3,
    typename TM, void function(PT *, TM, Tidx, T3, int)>
class AVX2KI_Perf_MaskScatter1 {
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
        GENERATE_PERF_CODE_NORETURN(funcName, params, function(memAddr, m, vindex.x, src3.x, IMMEDIATE1), src3, m);
        params.mp["param3"].val = string("IMMEDIATE: ") + to_string(IMMEDIATE2);
        GENERATE_PERF_CODE_NORETURN(funcName, params, function(memAddr, m, vindex.x, src3.x, IMMEDIATE2), src3, m);
        params.mp["param3"].val = string("IMMEDIATE: ") + to_string(IMMEDIATE4);
        GENERATE_PERF_CODE_NORETURN(funcName, params, function(memAddr, m, vindex.x, src3.x, IMMEDIATE4), src3, m);
        params.mp["param3"].val = string("IMMEDIATE: ") + to_string(IMMEDIATE8);
        GENERATE_PERF_CODE_NORETURN(funcName, params, function(memAddr, m, vindex.x, src3.x, IMMEDIATE8), src3, m);
    }

private:
    PT *memAddr;
    AVXTidx vindex;
    AVXT3 src3;
    TM m;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2,
    TR function(T1, T2)>
class AVX2KI_Perf_InVVOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE(funcName, params, dst.x, function(src1.x, src2.x), src1, src2);
    }

private:
    AVXT1 src1;
    AVXT2 src2;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, typename ST,
    TR function(ST, T const *)>
class AVX2KI_Perf_InSPvOutV {
public:
    void Perf_Test(string funcName)
    {
        Params params;
        GENERATE_PERF_CODE(funcName, params, dst.x, function(s, (T *)src.ptr), s, src);
    }

private:
    AVXT src;
    ST s;
    AVXTR dst;
};

#endif /* BINOCULAR_PERF_TEMPLATE_H__ */