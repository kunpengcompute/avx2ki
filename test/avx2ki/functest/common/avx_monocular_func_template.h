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
#ifndef AVX_MONOCULAR_FUNC_TEMPLATE_H
#define AVX_MONOCULAR_FUNC_TEMPLATE_H

#include "func_template_precomp.h"

template <typename TR, typename T, TR function(T)> class AVX2KI_Func_TTwoInSOneOutSOne : TemplateCommon {
public:
    AVX2KI_Func_TTwoInSOneOutSOne(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "output:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            dst = function(src);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TTwoInSOneOutSOne() {}

private:
    int32_t num;
    T src;
    TR dst;
};

template <typename AVXTR, typename TR, typename T, TR function(T)> class AVX2KI_Func_TTwoInSOneOutOne : TemplateCommon {
public:
    AVX2KI_Func_TTwoInSOneOutOne(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "output:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            dst.x = function(src);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TTwoInSOneOutOne() {}

private:
    int32_t num;
    T src;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename T, TR function(T const *)>
class AVX2KI_Func_TTwoInPOneOutOne : TemplateCommon {
public:
    AVX2KI_Func_TTwoInPOneOutOne(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "output:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            dst.x = function((T const *)src.ptr);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TTwoInPOneOutOne() {}

private:
    int32_t num;
    AVXTR src;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename T, TR function(T *)>
class AVX2KI_Func_TTwoInPOneOutOne_NoConst : TemplateCommon {
public:
    AVX2KI_Func_TTwoInPOneOutOne_NoConst(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "output:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            dst.x = function((T *)src.ptr);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TTwoInPOneOutOne_NoConst() {}

private:
    int32_t num;
    AVXTR src;
    AVXTR dst;
};

template <typename STR, typename AVXT, typename T, STR function(T)>
class AVX2KI_Func_TTwoInOneOutSOne : TemplateCommon {
public:
    AVX2KI_Func_TTwoInOneOutSOne(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "output:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            dst = function(src.x);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TTwoInOneOutSOne() {}

private:
    int32_t num;
    AVXT src;
    STR dst;
};

template <typename STR, typename AVXT, typename T, uint32_t function(T)> class AVX2KI_Func_cvtsi : TemplateCommon {
public:
    AVX2KI_Func_cvtsi(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "output:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            dst = (int32_t)function(src.x);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_cvtsi() {}

private:
    int32_t num;
    AVXT src;
    STR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, TR function(T)>
class AVX2KI_Func_TTwoInOneOutOne : TemplateCommon {
public:
    AVX2KI_Func_TTwoInOneOutOne(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "output:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            dst.x = function(src.x);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TTwoInOneOutOne() {}

private:
    int32_t num;
    AVXT src;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, typename AVXTO, typename TO,
    TO function2(TR),
    TR function(T)>
class AVX2KI_Func_TTwoInOneOutOne_Out : TemplateCommon {
public:
    AVX2KI_Func_TTwoInOneOutOne_Out(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "output:");
        WriteVal(output, out);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            dst.x = function(src.x);
            out.x = function2(dst.x);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TTwoInOneOutOne_Out() {}

private:
    int32_t num;
    AVXT src;
    AVXTR dst;
    AVXTO out;
};

template <typename STR, typename ST, typename MEMT, STR function(MEMT *)>
class AVX2KI_Func_TTwoInSPOneOutSOne : TemplateCommon {
public:
    AVX2KI_Func_TTwoInSPOneOutSOne(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "output:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            dst = function((MEMT *)&src);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TTwoInSPOneOutSOne() {}

private:
    int32_t num;
    ST src;
    STR dst;
};

#endif /* AVX_MONOCULAR_FUNC_TEMPLATE_H */
