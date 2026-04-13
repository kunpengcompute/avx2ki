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
#ifndef AVX_OTHER_FUNC_TEMPLATE_H
#define AVX_OTHER_FUNC_TEMPLATE_H

#include "func_template_precomp.h"

template <typename AVXTR, typename TR, TR function()> class AVX2KI_Func_TOneInZeroOutOne : TemplateCommon {
public:
    AVX2KI_Func_TOneInZeroOutOne(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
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
            dst.x = function();
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TOneInZeroOutOne() {}

private:
    int32_t num;
    int32_t s;
    AVXTR dst;
};

template <typename STR, STR function()> class AVX2KI_Func_TOneInZeroOutSOne : TemplateCommon {
public:
    AVX2KI_Func_TOneInZeroOutSOne(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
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
            dst = function();
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TOneInZeroOutSOne() {}

private:
    int32_t num;
    int32_t s;
    STR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, T func(), TR function(T)>
class AVX2KI_Func_Setzero_x86 : TemplateCommon {
public:
    AVX2KI_Func_Setzero_x86(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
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
            tmp.x = func();
            dst.x = function(tmp.x);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_Setzero_x86() {}

private:
    int32_t num;
    int32_t s;
    AVXT tmp;
    AVXTR dst;
};

template <typename STR, typename ST1, typename ST2, STR function(ST1, ST2)>
class AVX2KI_Func_TThreeInSTwoOutSOne : TemplateCommon {
public:
    AVX2KI_Func_TThreeInSTwoOutSOne(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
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
            dst = function(src1, src2);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TThreeInSTwoOutSOne() {}

private:
    int32_t num;
    ST1 src1;
    ST2 src2;
    STR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, TR function(T, int)>
class AVX2KI_Func_TTwoInTwoIOneOutOne_Round : TemplateCommon {
public:
    AVX2KI_Func_TTwoInTwoIOneOutOne_Round(string dataType = INT_MODE, double eps = 0.0)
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

    void WriteASetOfData(ofstream &output, int32_t rounding)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "rounding:");
        WriteVal(output, rounding);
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
            dst.x = function(src.x, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
            dst.x = function(src.x, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
            dst.x = function(src.x, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
            dst.x = function(src.x, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
            dst.x = function(src.x, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, _MM_FROUND_CUR_DIRECTION);
        }
    }

    ~AVX2KI_Func_TTwoInTwoIOneOutOne_Round() {}

private:
    int32_t num;
    AVXT src;
    AVXTR dst;
};

template <typename STR, typename T, typename MT, MT Imm, STR function(T, MT)>
class AVX2KI_Func_TThreeInSOneIOneOutSOne_Imm : TemplateCommon {
public:
    AVX2KI_Func_TThreeInSOneIOneOutSOne_Imm(string dataType = INT_MODE, double eps = 0.0)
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

    void WriteASetOfData(ofstream &output, int32_t imm)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "imm:");
        WriteVal(output, imm);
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
            dst = function(src, Imm);
            WriteASetOfData(output, Imm);
        }
    }

    ~AVX2KI_Func_TThreeInSOneIOneOutSOne_Imm() {}

private:
    int32_t num;
    T src;
    STR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, typename ST, typename MT, TR function(T, ST, MT)>
class AVX2KI_Func_TThreeInThreeSOneIOneOutOne1 : TemplateCommon {
public:
    AVX2KI_Func_TThreeInThreeSOneIOneOutOne1(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output, int32_t imm)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "s:");
        WriteVal(output, s);
        WritePre(output, "imm:");
        WriteVal(output, imm);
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
            dst.x = function(src.x, s, IMMEDIATE_3);
            WriteASetOfData(output, IMMEDIATE_3);
            dst.x = function(src.x, s, IMMEDIATE_1);
            WriteASetOfData(output, IMMEDIATE_1);
            dst.x = function(src.x, s, IMMEDIATE0);
            WriteASetOfData(output, IMMEDIATE0);
            dst.x = function(src.x, s, IMMEDIATE1);
            WriteASetOfData(output, IMMEDIATE1);
            dst.x = function(src.x, s, IMMEDIATE2);
            WriteASetOfData(output, IMMEDIATE2);
            dst.x = function(src.x, s, IMMEDIATE3);
            WriteASetOfData(output, IMMEDIATE3);
            dst.x = function(src.x, s, IMMEDIATE4);
            WriteASetOfData(output, IMMEDIATE4);
            dst.x = function(src.x, s, IMMEDIATE5);
            WriteASetOfData(output, IMMEDIATE5);
            dst.x = function(src.x, s, IMMEDIATE6);
            WriteASetOfData(output, IMMEDIATE6);
            dst.x = function(src.x, s, IMMEDIATE7);
            WriteASetOfData(output, IMMEDIATE7);
            dst.x = function(src.x, s, IMMEDIATE8);
            WriteASetOfData(output, IMMEDIATE8);
            dst.x = function(src.x, s, IMMEDIATE9);
            WriteASetOfData(output, IMMEDIATE9);
            dst.x = function(src.x, s, IMMEDIATE10);
            WriteASetOfData(output, IMMEDIATE10);
            dst.x = function(src.x, s, IMMEDIATE11);
            WriteASetOfData(output, IMMEDIATE11);
            dst.x = function(src.x, s, IMMEDIATE12);
            WriteASetOfData(output, IMMEDIATE12);
            dst.x = function(src.x, s, IMMEDIATE13);
            WriteASetOfData(output, IMMEDIATE13);
            dst.x = function(src.x, s, IMMEDIATE14);
            WriteASetOfData(output, IMMEDIATE14);
            dst.x = function(src.x, s, IMMEDIATE15);
            WriteASetOfData(output, IMMEDIATE15);
            dst.x = function(src.x, s, IMMEDIATE16);
            WriteASetOfData(output, IMMEDIATE16);
            dst.x = function(src.x, s, IMMEDIATE17);
            WriteASetOfData(output, IMMEDIATE17);
            dst.x = function(src.x, s, IMMEDIATE47);
            WriteASetOfData(output, IMMEDIATE47);
            dst.x = function(src.x, s, IMMEDIATE48);
            WriteASetOfData(output, IMMEDIATE48);
            dst.x = function(src.x, s, IMMEDIATE49);
            WriteASetOfData(output, IMMEDIATE49);
            dst.x = function(src.x, s, IMMEDIATE63);
            WriteASetOfData(output, IMMEDIATE63);
            dst.x = function(src.x, s, IMMEDIATE64);
            WriteASetOfData(output, IMMEDIATE64);
            dst.x = function(src.x, s, IMMEDIATE65);
            WriteASetOfData(output, IMMEDIATE65);
        }
    }

    ~AVX2KI_Func_TThreeInThreeSOneIOneOutOne1() {}

private:
    int32_t num;
    AVXT src;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, typename ST, typename MT, TR function(ST, T, MT)>
class AVX2KI_Func_TThreeInThreeSOneIOneOutOne0_Imm : TemplateCommon {
public:
    AVX2KI_Func_TThreeInThreeSOneIOneOutOne0_Imm(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output, int32_t imm)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "s:");
        WriteVal(output, s);
        WritePre(output, "imm:");
        WriteVal(output, imm);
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
            dst.x = function(s, src.x, IMMEDIATE_3);
            WriteASetOfData(output, IMMEDIATE_3);
            dst.x = function(s, src.x, IMMEDIATE_1);
            WriteASetOfData(output, IMMEDIATE_1);
            dst.x = function(s, src.x, IMMEDIATE0);
            WriteASetOfData(output, IMMEDIATE0);
            dst.x = function(s, src.x, IMMEDIATE1);
            WriteASetOfData(output, IMMEDIATE1);
            dst.x = function(s, src.x, IMMEDIATE2);
            WriteASetOfData(output, IMMEDIATE2);
            dst.x = function(s, src.x, IMMEDIATE3);
            WriteASetOfData(output, IMMEDIATE3);
            dst.x = function(s, src.x, IMMEDIATE4);
            WriteASetOfData(output, IMMEDIATE4);
            dst.x = function(s, src.x, IMMEDIATE5);
            WriteASetOfData(output, IMMEDIATE5);
            dst.x = function(s, src.x, IMMEDIATE6);
            WriteASetOfData(output, IMMEDIATE6);
            dst.x = function(s, src.x, IMMEDIATE7);
            WriteASetOfData(output, IMMEDIATE7);
            dst.x = function(s, src.x, IMMEDIATE8);
            WriteASetOfData(output, IMMEDIATE8);
            dst.x = function(s, src.x, IMMEDIATE9);
            WriteASetOfData(output, IMMEDIATE9);
            dst.x = function(s, src.x, IMMEDIATE10);
            WriteASetOfData(output, IMMEDIATE10);
            dst.x = function(s, src.x, IMMEDIATE11);
            WriteASetOfData(output, IMMEDIATE11);
            dst.x = function(s, src.x, IMMEDIATE12);
            WriteASetOfData(output, IMMEDIATE12);
            dst.x = function(s, src.x, IMMEDIATE13);
            WriteASetOfData(output, IMMEDIATE13);
            dst.x = function(s, src.x, IMMEDIATE14);
            WriteASetOfData(output, IMMEDIATE14);
            dst.x = function(s, src.x, IMMEDIATE15);
            WriteASetOfData(output, IMMEDIATE15);
            dst.x = function(s, src.x, IMMEDIATE16);
            WriteASetOfData(output, IMMEDIATE16);
            dst.x = function(s, src.x, IMMEDIATE17);
            WriteASetOfData(output, IMMEDIATE17);
            dst.x = function(s, src.x, IMMEDIATE47);
            WriteASetOfData(output, IMMEDIATE47);
            dst.x = function(s, src.x, IMMEDIATE48);
            WriteASetOfData(output, IMMEDIATE48);
            dst.x = function(s, src.x, IMMEDIATE49);
            WriteASetOfData(output, IMMEDIATE49);
            dst.x = function(s, src.x, IMMEDIATE63);
            WriteASetOfData(output, IMMEDIATE63);
            dst.x = function(s, src.x, IMMEDIATE64);
            WriteASetOfData(output, IMMEDIATE64);
            dst.x = function(s, src.x, IMMEDIATE65);
            WriteASetOfData(output, IMMEDIATE65);
        }
    }

    ~AVX2KI_Func_TThreeInThreeSOneIOneOutOne0_Imm() {}

private:
    int32_t num;
    AVXT src;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, typename ST, typename MT, TR function(T, ST, MT)>
class AVX2KI_Func_TThreeInThreeSOneROneOutOne1 : TemplateCommon {
public:
    AVX2KI_Func_TThreeInThreeSOneROneOutOne1(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output, int32_t imm)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "s:");
        WriteVal(output, s);
        WritePre(output, "imm:");
        WriteVal(output, imm);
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
            dst.x = function(src.x, s, _MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC);
            dst.x = function(src.x, s, _MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC);
            dst.x = function(src.x, s, _MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC);
            dst.x = function(src.x, s, _MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC);
            dst.x = function(src.x, s, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, _MM_FROUND_CUR_DIRECTION);
        }
    }

    ~AVX2KI_Func_TThreeInThreeSOneROneOutOne1() {}

private:
    int32_t num;
    AVXT src;
    ST s;
    AVXTR dst;
};
template <typename AVXTR, typename TR, typename AVXT, typename T, typename ST, typename MT, MT Imm,
    TR function(T, ST, MT)>
class AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm : TemplateCommon {
public:
    AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output, int32_t imm)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "s:");
        WriteVal(output, s);
        WritePre(output, "imm:");
        WriteVal(output, imm);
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
            dst.x = function(src.x, s, Imm);
            WriteASetOfData(output, Imm);
        }
    }

    ~AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm() {}

private:
    int32_t num;
    AVXT src;
    ST s;
    AVXTR dst;
};

template <typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename MT, MT Imm, int32_t withImm,
    TR function(T1, T2, MT)>
class AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm : TemplateCommon {
public:
    AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
    }

    void WriteASetOfData(ofstream &output, int32_t imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        if (withImm) {
            WritePre(output, "imm8:");
            WriteVal(output, imm8);
        }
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
            dst = function(src1.x, src2.x, Imm);
            WriteASetOfData(output, Imm);
        }
    }

    ~AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    TR dst;
};

template <typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename MT, TR function(T1, T2, MT)>
class AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp : TemplateCommon {
public:
    AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
    }

    void WriteASetOfData(ofstream &output, int32_t imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "imm8:");
        WriteVal(output, imm8);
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
            dst = function(src1.x, src2.x, (MT)_MM_CMPINT_EQ);
            WriteASetOfData(output, _MM_CMPINT_EQ);
            dst = function(src1.x, src2.x, (MT)_MM_CMPINT_LT);
            WriteASetOfData(output, _MM_CMPINT_LT);
            dst = function(src1.x, src2.x, (MT)_MM_CMPINT_LE);
            WriteASetOfData(output, _MM_CMPINT_LE);
            dst = function(src1.x, src2.x, (MT)_MM_CMPINT_NE);
            WriteASetOfData(output, _MM_CMPINT_NE);
            dst = function(src1.x, src2.x, (MT)_MM_CMPINT_NLT);
            WriteASetOfData(output, _MM_CMPINT_NLT);
            dst = function(src1.x, src2.x, (MT)_MM_CMPINT_NLE);
            WriteASetOfData(output, _MM_CMPINT_NLE);
        }
    }

    ~AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    TR dst;
};

template <typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename MT, TR function(T1, T2, MT)>
class AVX2KI_Func_TFourInThreeIOneOutSOne2_CmpAll : TemplateCommon {
public:
    AVX2KI_Func_TFourInThreeIOneOutSOne2_CmpAll(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
    }

    void WriteASetOfData(ofstream &output, int32_t imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "imm8:");
        WriteVal(output, imm8);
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
            dst = function(src1.x, src2.x, (MT)_CMP_EQ_OQ);
            WriteASetOfData(output, _CMP_EQ_OQ);
            dst = function(src1.x, src2.x, (MT)_CMP_LT_OS);
            WriteASetOfData(output, _CMP_LT_OS);
            dst = function(src1.x, src2.x, (MT)_CMP_LE_OS);
            WriteASetOfData(output, _CMP_LE_OS);
            dst = function(src1.x, src2.x, (MT)_CMP_UNORD_Q);
            WriteASetOfData(output, _CMP_UNORD_Q);
            dst = function(src1.x, src2.x, (MT)_CMP_NEQ_UQ);
            WriteASetOfData(output, _CMP_NEQ_UQ);
            dst = function(src1.x, src2.x, (MT)_CMP_NLT_US);
            WriteASetOfData(output, _CMP_NLT_US);

            dst = function(src1.x, src2.x, (MT)_CMP_NLE_US);
            WriteASetOfData(output, _CMP_NLE_US);
            dst = function(src1.x, src2.x, (MT)_CMP_ORD_Q);
            WriteASetOfData(output, _CMP_ORD_Q);
            dst = function(src1.x, src2.x, (MT)_CMP_EQ_UQ);
            WriteASetOfData(output, _CMP_EQ_UQ);
            dst = function(src1.x, src2.x, (MT)_CMP_NGE_US);
            WriteASetOfData(output, _CMP_NGE_US);
            dst = function(src1.x, src2.x, (MT)_CMP_NGT_US);
            WriteASetOfData(output, _CMP_NGT_US);
            dst = function(src1.x, src2.x, (MT)_CMP_FALSE_OQ);
            WriteASetOfData(output, _CMP_FALSE_OQ);

            dst = function(src1.x, src2.x, (MT)_CMP_NEQ_OQ);
            WriteASetOfData(output, _CMP_NEQ_OQ);
            dst = function(src1.x, src2.x, (MT)_CMP_GE_OS);
            WriteASetOfData(output, _CMP_GE_OS);
            dst = function(src1.x, src2.x, (MT)_CMP_GT_OS);
            WriteASetOfData(output, _CMP_GT_OS);
            dst = function(src1.x, src2.x, (MT)_CMP_TRUE_UQ);
            WriteASetOfData(output, _CMP_TRUE_UQ);
            dst = function(src1.x, src2.x, (MT)_CMP_EQ_OS);
            WriteASetOfData(output, _CMP_EQ_OS);
            dst = function(src1.x, src2.x, (MT)_CMP_LT_OQ);
            WriteASetOfData(output, _CMP_LT_OQ);

            dst = function(src1.x, src2.x, (MT)_CMP_LE_OQ);
            WriteASetOfData(output, _CMP_LE_OQ);
            dst = function(src1.x, src2.x, (MT)_CMP_UNORD_S);
            WriteASetOfData(output, _CMP_UNORD_S);
            dst = function(src1.x, src2.x, (MT)_CMP_NEQ_US);
            WriteASetOfData(output, _CMP_NEQ_US);
            dst = function(src1.x, src2.x, (MT)_CMP_NLT_UQ);
            WriteASetOfData(output, _CMP_NLT_UQ);
            dst = function(src1.x, src2.x, (MT)_CMP_NLE_UQ);
            WriteASetOfData(output, _CMP_NLE_UQ);
            dst = function(src1.x, src2.x, (MT)_CMP_ORD_S);
            WriteASetOfData(output, _CMP_ORD_S);

            dst = function(src1.x, src2.x, (MT)_CMP_EQ_US);
            WriteASetOfData(output, _CMP_EQ_US);
            dst = function(src1.x, src2.x, (MT)_CMP_NGE_UQ);
            WriteASetOfData(output, _CMP_NGE_UQ);
            dst = function(src1.x, src2.x, (MT)_CMP_NGT_UQ);
            WriteASetOfData(output, _CMP_NGT_UQ);
            dst = function(src1.x, src2.x, (MT)_CMP_FALSE_OS);
            WriteASetOfData(output, _CMP_FALSE_OS);
            dst = function(src1.x, src2.x, (MT)_CMP_NEQ_OS);
            WriteASetOfData(output, _CMP_NEQ_OS);
            dst = function(src1.x, src2.x, (MT)_CMP_GE_OQ);
            WriteASetOfData(output, _CMP_GE_OQ);
            dst = function(src1.x, src2.x, (MT)_CMP_GT_OQ);
            WriteASetOfData(output, _CMP_GT_OQ);
            dst = function(src1.x, src2.x, (MT)_CMP_TRUE_US);
            WriteASetOfData(output, _CMP_TRUE_US);
        }
    }

    ~AVX2KI_Func_TFourInThreeIOneOutSOne2_CmpAll() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    TR dst;
};

template <typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename MT1, MT1 Imm1,
    int32_t withImm1, typename MT2, MT2 Imm2, int32_t withImm2, TR function(T1, T2, MT1, MT2)>
class AVX2KI_Func_TThreeInThreeITwoOutSOne2_Imm : TemplateCommon {
public:
    AVX2KI_Func_TThreeInThreeITwoOutSOne2_Imm(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
    }

    void WriteASetOfData(ofstream &output, int imm1, int imm2)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        if (withImm1) {
            WritePre(output, "imm8:");
            WriteVal(output, imm1);
        }
        if (withImm2) {
            WritePre(output, "imm2:");
            WriteVal(output, imm2);
        }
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
            dst = function(src1.x, src2.x, Imm1, Imm2);
            WriteASetOfData(output, Imm1, Imm2);
        }
    }

    ~AVX2KI_Func_TThreeInThreeITwoOutSOne2_Imm() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    TR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename MT, MT Imm,
    int32_t withImm, TR function(T1, T2, MT)>
class AVX2KI_Func_TFourInThreeIOneOutOne2 : TemplateCommon {
public:
    AVX2KI_Func_TFourInThreeIOneOutOne2(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
    }

    void WriteASetOfData(ofstream &output, int32_t imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        if (withImm) {
            WritePre(output, "imm8:");
            WriteVal(output, imm8);
        }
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
            dst.x = function(src1.x, src2.x, Imm);
            WriteASetOfData(output, Imm);
        }
    }

    ~AVX2KI_Func_TFourInThreeIOneOutOne2() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2,
    TR function(T1, T2, int)>
class AVX2KI_Func_TThreeInThreeIOneOutOne_Round : TemplateCommon {
public:
    AVX2KI_Func_TThreeInThreeIOneOutOne_Round(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
    }

    void WriteASetOfData(ofstream &output, int32_t imm)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "imm:");
        WriteVal(output, imm);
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
            dst.x = function(src1.x, src2.x, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
            dst.x = function(src1.x, src2.x, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
            dst.x = function(src1.x, src2.x, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
            dst.x = function(src1.x, src2.x, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
            dst.x = function(src1.x, src2.x, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, _MM_FROUND_CUR_DIRECTION);
        }
    }

    ~AVX2KI_Func_TThreeInThreeIOneOutOne_Round() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename STmask, TR function(STmask, T1, int)>
class AVX2KI_Func_TThreeInThreeSOneIOneOutOne_Round : TemplateCommon {
public:
    AVX2KI_Func_TThreeInThreeSOneIOneOutOne_Round(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, mask);
    }

    void WriteASetOfData(ofstream &output, int32_t rounding)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "mask:");
        WriteVal(output, mask);
        WritePre(output, "rounding:");
        WriteVal(output, rounding);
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
            dst.x = function(mask, src1.x, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
            dst.x = function(mask, src1.x, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
            dst.x = function(mask, src1.x, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
            dst.x = function(mask, src1.x, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
            dst.x = function(mask, src1.x, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, _MM_FROUND_CUR_DIRECTION);
        }
    }

    ~AVX2KI_Func_TThreeInThreeSOneIOneOutOne_Round() {}

private:
    int32_t num;
    AVXT1 src1;
    STmask mask;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename ST, TR function(T1, ST, int)>
class AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Round : TemplateCommon {
public:
    AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Round(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output, int32_t rounding)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "s:");
        WriteVal(output, s);
        WritePre(output, "rounding:");
        WriteVal(output, rounding);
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
            dst.x = function(src1.x, s, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
            dst.x = function(src1.x, s, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
            dst.x = function(src1.x, s, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
            dst.x = function(src1.x, s, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
            dst.x = function(src1.x, s, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, _MM_FROUND_CUR_DIRECTION);
        }
    }

    ~AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Round() {}

private:
    int32_t num;
    AVXT1 src1;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2,
    TR function(T1, T2, int32_t)>
class AVX2KI_Func_TFourInThreeIOneOutOne2_Imm : TemplateCommon {
public:
    AVX2KI_Func_TFourInThreeIOneOutOne2_Imm(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
    }

    void WriteASetOfData(ofstream &output, int32_t imm)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "imm:");
        WriteVal(output, imm);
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
            dst.x = function(src1.x, src2.x, IMMEDIATE_3);
            WriteASetOfData(output, IMMEDIATE_3);
            dst.x = function(src1.x, src2.x, IMMEDIATE_1);
            WriteASetOfData(output, IMMEDIATE_1);
            dst.x = function(src1.x, src2.x, IMMEDIATE0);
            WriteASetOfData(output, IMMEDIATE0);
            dst.x = function(src1.x, src2.x, IMMEDIATE1);
            WriteASetOfData(output, IMMEDIATE1);
            dst.x = function(src1.x, src2.x, IMMEDIATE2);
            WriteASetOfData(output, IMMEDIATE2);
            dst.x = function(src1.x, src2.x, IMMEDIATE3);
            WriteASetOfData(output, IMMEDIATE3);
            dst.x = function(src1.x, src2.x, IMMEDIATE4);
            WriteASetOfData(output, IMMEDIATE4);
            dst.x = function(src1.x, src2.x, IMMEDIATE5);
            WriteASetOfData(output, IMMEDIATE5);
            dst.x = function(src1.x, src2.x, IMMEDIATE6);
            WriteASetOfData(output, IMMEDIATE6);
            dst.x = function(src1.x, src2.x, IMMEDIATE7);
            WriteASetOfData(output, IMMEDIATE7);
            dst.x = function(src1.x, src2.x, IMMEDIATE8);
            WriteASetOfData(output, IMMEDIATE8);
            dst.x = function(src1.x, src2.x, IMMEDIATE9);
            WriteASetOfData(output, IMMEDIATE9);
            dst.x = function(src1.x, src2.x, IMMEDIATE10);
            WriteASetOfData(output, IMMEDIATE10);
            dst.x = function(src1.x, src2.x, IMMEDIATE11);
            WriteASetOfData(output, IMMEDIATE11);
            dst.x = function(src1.x, src2.x, IMMEDIATE12);
            WriteASetOfData(output, IMMEDIATE12);
            dst.x = function(src1.x, src2.x, IMMEDIATE13);
            WriteASetOfData(output, IMMEDIATE13);
            dst.x = function(src1.x, src2.x, IMMEDIATE14);
            WriteASetOfData(output, IMMEDIATE14);
            dst.x = function(src1.x, src2.x, IMMEDIATE15);
            WriteASetOfData(output, IMMEDIATE15);
            dst.x = function(src1.x, src2.x, IMMEDIATE16);
            WriteASetOfData(output, IMMEDIATE16);
            dst.x = function(src1.x, src2.x, IMMEDIATE17);
            WriteASetOfData(output, IMMEDIATE17);
            dst.x = function(src1.x, src2.x, IMMEDIATE47);
            WriteASetOfData(output, IMMEDIATE47);
            dst.x = function(src1.x, src2.x, IMMEDIATE48);
            WriteASetOfData(output, IMMEDIATE48);
            dst.x = function(src1.x, src2.x, IMMEDIATE49);
            WriteASetOfData(output, IMMEDIATE49);
        }
    }

    ~AVX2KI_Func_TFourInThreeIOneOutOne2_Imm() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST,
    TR function(T1, ST, T2 const *)>
class AVX2KI_Func_TFourInThreeSOnePOneOutOne : TemplateCommon {
public:
    AVX2KI_Func_TFourInThreeSOnePOneOutOne(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "s:");
        WriteVal(output, s);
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
            dst.x = function(src1.x, s, (T2 *)src2.ptr);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TFourInThreeSOnePOneOutOne() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST,
    TR function(T1, T2, ST *)>
class AVX2KI_Func_TFourInThreePOneOutOne2 : TemplateCommon {
public:
    AVX2KI_Func_TFourInThreePOneOutOne2(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "s after:");
        WriteVal(output, s);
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
            dst.x = function(src1.x, src2.x, &s);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TFourInThreePOneOutOne2() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST,
    TR function(T1, T2, ST *, int32_t)>
class AVX2KI_Func_VVPsRoundOutV : TemplateCommon {
public:
    AVX2KI_Func_VVPsRoundOutV(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output, int32_t rounding)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "s after:");
        WriteVal(output, s);
        WritePre(output, "rounding:");
        WriteVal(output, rounding);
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
            dst.x = function(src1.x, src2.x, &s, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
            dst.x = function(src1.x, src2.x, &s, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
            dst.x = function(src1.x, src2.x, &s, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
            dst.x = function(src1.x, src2.x, &s, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
            dst.x = function(src1.x, src2.x, &s, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, _MM_FROUND_CUR_DIRECTION);
        }
    }

    ~AVX2KI_Func_VVPsRoundOutV() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    ST s;
    AVXTR dst;
};

template <typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST, TR function(ST, T1, T2)>
class AVX2KI_Func_TFourInThreeSOneOutSOne0 : TemplateCommon {
public:
    AVX2KI_Func_TFourInThreeSOneOutSOne0(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "scalar:");
        WriteVal(output, s);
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
            dst = function(s, src1.x, src2.x);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TFourInThreeSOneOutSOne0() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    ST s;
    TR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, typename ST, typename MT, MT Imm, int32_t withImm,
    TR function(ST, T, MT)>
class AVX2KI_Func_TThreeInThreeSOneIOneOutOne0 : TemplateCommon {
public:
    AVX2KI_Func_TThreeInThreeSOneIOneOutOne0(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output, int imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "scalar:");
        WriteVal(output, s);
        if (withImm) {
            WritePre(output, "imm8:");
            WriteVal(output, imm8);
        }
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
            dst.x = function(s, src.x, Imm);
            WriteASetOfData(output, Imm);
        }
    }

    ~AVX2KI_Func_TThreeInThreeSOneIOneOutOne0() {}

private:
    int32_t num;
    AVXT src;
    ST s;
    AVXTR dst;
};

template <typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST, typename MT, MT Imm,
    int32_t withImm, TR function(ST, T1, T2, MT)>
class AVX2KI_Func_TFourInFourIOneOutSOne0 : TemplateCommon {
public:
    AVX2KI_Func_TFourInFourIOneOutSOne0(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output, int imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "scalar:");
        WriteVal(output, s);
        if (withImm) {
            WritePre(output, "imm8:");
            WriteVal(output, imm8);
        }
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
            dst = function(s, src1.x, src2.x, Imm);
            WriteASetOfData(output, Imm);
        }
    }

    ~AVX2KI_Func_TFourInFourIOneOutSOne0() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    ST s;
    TR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST,
    TR function(ST, T1, T2)>
class AVX2KI_Func_TFourInThreeSOneOutOne0 : TemplateCommon {
public:
    AVX2KI_Func_TFourInThreeSOneOutOne0(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "scalar:");
        WriteVal(output, s);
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
            dst.x = function(s, src1.x, src2.x);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TFourInThreeSOneOutOne0() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST,
    typename MT, MT Imm, int32_t withImm, TR function(ST, T1, T2, MT)>
class AVX2KI_Func_TFourInFourSOneOutOne0 : TemplateCommon {
public:
    AVX2KI_Func_TFourInFourSOneOutOne0(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output, int imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "scalar:");
        WriteVal(output, s);
        if (withImm) {
            WritePre(output, "imm8:");
            WriteVal(output, imm8);
        }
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
            dst.x = function(s, src1.x, src2.x, Imm);
            WriteASetOfData(output, Imm);
        }
    }

    ~AVX2KI_Func_TFourInFourSOneOutOne0() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST,
    TR function(T1, ST, T2)>
class AVX2KI_Func_TFourInThreeSOneOutOne1 : TemplateCommon {
public:
    AVX2KI_Func_TFourInThreeSOneOutOne1(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "scalar:");
        WriteVal(output, s);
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
            dst.x = function(src1.x, s, src2.x);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TFourInThreeSOneOutOne1() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST,
    TR function(T1, T2, ST)>
class AVX2KI_Func_TFourInThreeSOneOutOne2 : TemplateCommon {
public:
    AVX2KI_Func_TFourInThreeSOneOutOne2(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "scalar:");
        WriteVal(output, s);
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
            dst.x = function(src1.x, src2.x, s);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TFourInThreeSOneOutOne2() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    ST s;
    AVXTR dst;
};

//  Imm8不取某些特定值，而是整个int范围
template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2,
    TR function(T1, T2, const int32_t)>
class AVX2KI_Func_TFourInThreeIOneOutOne_RandomImm : TemplateCommon {
public:
    AVX2KI_Func_TFourInThreeIOneOutOne_RandomImm(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, imm8);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "scalar:");
        WriteVal(output, imm8);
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
            dst.x = function(src1.x, src2.x, imm8);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TFourInThreeIOneOutOne_RandomImm() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    int32_t imm8;
    AVXTR dst;
};

template <typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST, void function(T1 *, ST, T2)>
class AVX2KI_Func_TThreeInThreePOneSOneOutVoid : TemplateCommon {
public:
    AVX2KI_Func_TThreeInThreePOneSOneOutVoid(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, dst);
        readOk = readOk && ReadVal(input, src);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "scalar:");
        WriteVal(output, s);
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
            memset(dst.ptr, 0, sizeof(AVXT1));
            function((T1 *)dst.ptr, s, src.x);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TThreeInThreePOneSOneOutVoid() {}

private:
    int32_t num;
    AVXT1 dst;
    AVXT2 src;
    ST s;
};

template <typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3, typename elemT,
    void function(T1, T2, elemT *)>
class AVX2KI_Func_TThreeInThreePOneOutVoid : TemplateCommon {
public:
    AVX2KI_Func_TThreeInThreePOneOutVoid(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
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
            memset(dst.ptr, 0, sizeof(AVXT3));
            function(src1.x, src2.x, (elemT *)dst.ptr);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TThreeInThreePOneOutVoid() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 dst;
};

template <typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3, typename elemT,
    void function(elemT *, T1, T2)>
class AVX2KI_Func_TThreeInThreePOneOutVoid0 : TemplateCommon {
public:
    AVX2KI_Func_TThreeInThreePOneOutVoid0(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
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
            memset(dst.ptr, 0, sizeof(AVXT3));
            function((elemT *)dst.ptr, src1.x, src2.x);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TThreeInThreePOneOutVoid0() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 dst;
};

template <typename AVXTR, typename TR, typename ST1, typename ST2, typename ST3, typename ST4,
    TR function(ST1, ST2, ST3, ST4)>
class AVX2KI_Func_TFiveInFourSFourOutOne : TemplateCommon {
public:
    AVX2KI_Func_TFiveInFourSFourOutOne(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, s1);
        readOk = readOk && ReadVal(input, s2);
        readOk = readOk && ReadVal(input, s3);
        readOk = readOk && ReadVal(input, s4);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "s1:");
        WriteVal(output, s1);
        WritePre(output, "s2:");
        WriteVal(output, s2);
        WritePre(output, "s3:");
        WriteVal(output, s3);
        WritePre(output, "s4:");
        WriteVal(output, s4);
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
            dst.x = function(s1, s2, s3, s4);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TFiveInFourSFourOutOne() {}

private:
    int32_t num;
    ST1 s1;
    ST2 s2;
    ST3 s3;
    ST4 s4;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST,
    typename MT, MT Imm, int32_t withImm, TR function(T1, ST, T2, MT)>
class AVX2KI_Func_TFourInFourSOneIOneOutOne1 : TemplateCommon {
public:
    AVX2KI_Func_TFourInFourSOneIOneOutOne1(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output, int imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "scalar:");
        WriteVal(output, s);
        if (withImm) {
            WritePre(output, "imm8:");
            WriteVal(output, imm8);
        }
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
            dst.x = function(src1.x, s, src2.x, Imm);
            WriteASetOfData(output, Imm);
        }
    }

    ~AVX2KI_Func_TFourInFourSOneIOneOutOne1() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST,
    TR function(T1, ST, T2, const int32_t)>
class AVX2KI_Func_TFourInFourSOneIOneOutOne1_Imm : TemplateCommon {
public:
    AVX2KI_Func_TFourInFourSOneIOneOutOne1_Imm(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output, int imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "scalar:");
        WriteVal(output, s);
        WritePre(output, "imm8:");
        WriteVal(output, imm8);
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
            dst.x = function(src1.x, s, src2.x, IMMEDIATE_3);
            WriteASetOfData(output, IMMEDIATE_3);
            dst.x = function(src1.x, s, src2.x, IMMEDIATE_1);
            WriteASetOfData(output, IMMEDIATE_1);
            dst.x = function(src1.x, s, src2.x, IMMEDIATE0);
            WriteASetOfData(output, IMMEDIATE0);
            dst.x = function(src1.x, s, src2.x, IMMEDIATE1);
            WriteASetOfData(output, IMMEDIATE1);
            dst.x = function(src1.x, s, src2.x, IMMEDIATE2);
            WriteASetOfData(output, IMMEDIATE2);
            dst.x = function(src1.x, s, src2.x, IMMEDIATE3);
            WriteASetOfData(output, IMMEDIATE3);
            dst.x = function(src1.x, s, src2.x, IMMEDIATE4);
            WriteASetOfData(output, IMMEDIATE4);
            dst.x = function(src1.x, s, src2.x, IMMEDIATE5);
            WriteASetOfData(output, IMMEDIATE5);
            dst.x = function(src1.x, s, src2.x, IMMEDIATE6);
            WriteASetOfData(output, IMMEDIATE6);
            dst.x = function(src1.x, s, src2.x, IMMEDIATE7);
            WriteASetOfData(output, IMMEDIATE7);
            dst.x = function(src1.x, s, src2.x, IMMEDIATE8);
            WriteASetOfData(output, IMMEDIATE8);
            dst.x = function(src1.x, s, src2.x, IMMEDIATE9);
            WriteASetOfData(output, IMMEDIATE9);
            dst.x = function(src1.x, s, src2.x, IMMEDIATE10);
            WriteASetOfData(output, IMMEDIATE10);
            dst.x = function(src1.x, s, src2.x, IMMEDIATE11);
            WriteASetOfData(output, IMMEDIATE11);
            dst.x = function(src1.x, s, src2.x, IMMEDIATE12);
            WriteASetOfData(output, IMMEDIATE12);
            dst.x = function(src1.x, s, src2.x, IMMEDIATE13);
            WriteASetOfData(output, IMMEDIATE13);
            dst.x = function(src1.x, s, src2.x, IMMEDIATE14);
            WriteASetOfData(output, IMMEDIATE14);
            dst.x = function(src1.x, s, src2.x, IMMEDIATE15);
            WriteASetOfData(output, IMMEDIATE15);
            dst.x = function(src1.x, s, src2.x, IMMEDIATE16);
            WriteASetOfData(output, IMMEDIATE16);
            dst.x = function(src1.x, s, src2.x, IMMEDIATE17);
            WriteASetOfData(output, IMMEDIATE17);
            dst.x = function(src1.x, s, src2.x, IMMEDIATE47);
            WriteASetOfData(output, IMMEDIATE47);
            dst.x = function(src1.x, s, src2.x, IMMEDIATE48);
            WriteASetOfData(output, IMMEDIATE48);
            dst.x = function(src1.x, s, src2.x, IMMEDIATE49);
            WriteASetOfData(output, IMMEDIATE49);
            dst.x = function(src1.x, s, src2.x, IMMEDIATE63);
            WriteASetOfData(output, IMMEDIATE63);
            dst.x = function(src1.x, s, src2.x, IMMEDIATE64);
            WriteASetOfData(output, IMMEDIATE64);
            dst.x = function(src1.x, s, src2.x, IMMEDIATE65);
            WriteASetOfData(output, IMMEDIATE65);
        }
    }

    ~AVX2KI_Func_TFourInFourSOneIOneOutOne1_Imm() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    ST s;
    AVXTR dst;
};

template <typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST, typename MT, MT Imm,
    int32_t withImm, TR function(ST, T1, T2, MT)>
class AVX2KI_Func_TFourInFourSOneIOneOutSOne0 : TemplateCommon {
public:
    AVX2KI_Func_TFourInFourSOneIOneOutSOne0(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output, int imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "scalar:");
        WriteVal(output, s);
        if (withImm) {
            WritePre(output, "imm8:");
            WriteVal(output, imm8);
        }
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
            dst = function(s, src1.x, src2.x, Imm);
            WriteASetOfData(output, Imm);
        }
    }

    ~AVX2KI_Func_TFourInFourSOneIOneOutSOne0() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    ST s;
    TR dst;
};

template <typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST, typename MT,
    TR function(ST, T1, T2, MT)>
class AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp : TemplateCommon {
public:
    AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output, int imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "scalar:");
        WriteVal(output, s);
        WritePre(output, "imm8:");
        WriteVal(output, imm8);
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
            dst = function(s, src1.x, src2.x, (MT)_MM_CMPINT_EQ);
            WriteASetOfData(output, _MM_CMPINT_EQ);
            dst = function(s, src1.x, src2.x, (MT)_MM_CMPINT_LT);
            WriteASetOfData(output, _MM_CMPINT_LT);
            dst = function(s, src1.x, src2.x, (MT)_MM_CMPINT_LE);
            WriteASetOfData(output, _MM_CMPINT_LE);
            dst = function(s, src1.x, src2.x, (MT)_MM_CMPINT_NE);
            WriteASetOfData(output, _MM_CMPINT_NE);
            dst = function(s, src1.x, src2.x, (MT)_MM_CMPINT_NLT);
            WriteASetOfData(output, _MM_CMPINT_NLT);
            dst = function(s, src1.x, src2.x, (MT)_MM_CMPINT_NLE);
            WriteASetOfData(output, _MM_CMPINT_NLE);
        }
    }

    ~AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    ST s;
    TR dst;
};

template <typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST, typename MT,
    TR function(ST, T1, T2, MT)>
class AVX2KI_Func_TFourInFourSOneIOneOutSOne0_CmpAll : TemplateCommon {
public:
    AVX2KI_Func_TFourInFourSOneIOneOutSOne0_CmpAll(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output, int imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "scalar:");
        WriteVal(output, s);
        WritePre(output, "imm8:");
        WriteVal(output, imm8);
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
            dst = function(s, src1.x, src2.x, (MT)_CMP_EQ_OQ);
            WriteASetOfData(output, _CMP_EQ_OQ);
            dst = function(s, src1.x, src2.x, (MT)_CMP_LT_OS);
            WriteASetOfData(output, _CMP_LT_OS);
            dst = function(s, src1.x, src2.x, (MT)_CMP_LE_OS);
            WriteASetOfData(output, _CMP_LE_OS);
            dst = function(s, src1.x, src2.x, (MT)_CMP_UNORD_Q);
            WriteASetOfData(output, _CMP_UNORD_Q);
            dst = function(s, src1.x, src2.x, (MT)_CMP_NEQ_UQ);
            WriteASetOfData(output, _CMP_NEQ_UQ);
            dst = function(s, src1.x, src2.x, (MT)_CMP_NLT_US);
            WriteASetOfData(output, _CMP_NLT_US);

            dst = function(s, src1.x, src2.x, (MT)_CMP_NLE_US);
            WriteASetOfData(output, _CMP_NLE_US);
            dst = function(s, src1.x, src2.x, (MT)_CMP_ORD_Q);
            WriteASetOfData(output, _CMP_ORD_Q);
            dst = function(s, src1.x, src2.x, (MT)_CMP_EQ_UQ);
            WriteASetOfData(output, _CMP_EQ_UQ);
            dst = function(s, src1.x, src2.x, (MT)_CMP_NGE_US);
            WriteASetOfData(output, _CMP_NGE_US);
            dst = function(s, src1.x, src2.x, (MT)_CMP_NGT_US);
            WriteASetOfData(output, _CMP_NGT_US);
            dst = function(s, src1.x, src2.x, (MT)_CMP_FALSE_OQ);
            WriteASetOfData(output, _CMP_FALSE_OQ);

            dst = function(s, src1.x, src2.x, (MT)_CMP_NEQ_OQ);
            WriteASetOfData(output, _CMP_NEQ_OQ);
            dst = function(s, src1.x, src2.x, (MT)_CMP_GE_OS);
            WriteASetOfData(output, _CMP_GE_OS);
            dst = function(s, src1.x, src2.x, (MT)_CMP_GT_OS);
            WriteASetOfData(output, _CMP_GT_OS);
            dst = function(s, src1.x, src2.x, (MT)_CMP_TRUE_UQ);
            WriteASetOfData(output, _CMP_TRUE_UQ);
            dst = function(s, src1.x, src2.x, (MT)_CMP_EQ_OS);
            WriteASetOfData(output, _CMP_EQ_OS);
            dst = function(s, src1.x, src2.x, (MT)_CMP_LT_OQ);
            WriteASetOfData(output, _CMP_LT_OQ);

            dst = function(s, src1.x, src2.x, (MT)_CMP_LE_OQ);
            WriteASetOfData(output, _CMP_LE_OQ);
            dst = function(s, src1.x, src2.x, (MT)_CMP_UNORD_S);
            WriteASetOfData(output, _CMP_UNORD_S);
            dst = function(s, src1.x, src2.x, (MT)_CMP_NEQ_US);
            WriteASetOfData(output, _CMP_NEQ_US);
            dst = function(s, src1.x, src2.x, (MT)_CMP_NLT_UQ);
            WriteASetOfData(output, _CMP_NLT_UQ);
            dst = function(s, src1.x, src2.x, (MT)_CMP_NLE_UQ);
            WriteASetOfData(output, _CMP_NLE_UQ);
            dst = function(s, src1.x, src2.x, (MT)_CMP_ORD_S);
            WriteASetOfData(output, _CMP_ORD_S);

            dst = function(s, src1.x, src2.x, (MT)_CMP_EQ_US);
            WriteASetOfData(output, _CMP_EQ_US);
            dst = function(s, src1.x, src2.x, (MT)_CMP_NGE_UQ);
            WriteASetOfData(output, _CMP_NGE_UQ);
            dst = function(s, src1.x, src2.x, (MT)_CMP_NGT_UQ);
            WriteASetOfData(output, _CMP_NGT_UQ);
            dst = function(s, src1.x, src2.x, (MT)_CMP_FALSE_OS);
            WriteASetOfData(output, _CMP_FALSE_OS);
            dst = function(s, src1.x, src2.x, (MT)_CMP_NEQ_OS);
            WriteASetOfData(output, _CMP_NEQ_OS);
            dst = function(s, src1.x, src2.x, (MT)_CMP_GE_OQ);
            WriteASetOfData(output, _CMP_GE_OQ);
            dst = function(s, src1.x, src2.x, (MT)_CMP_GT_OQ);
            WriteASetOfData(output, _CMP_GT_OQ);
            dst = function(s, src1.x, src2.x, (MT)_CMP_TRUE_US);
            WriteASetOfData(output, _CMP_TRUE_US);
        }
    }

    ~AVX2KI_Func_TFourInFourSOneIOneOutSOne0_CmpAll() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    ST s;
    TR dst;
};

template <typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST1, typename STReal1, typename ST2,
    typename STReal2, void function(T1, T2, STReal1 *, STReal2 *)>
class AVX2KI_Func_InVVPsPsOutVoid : TemplateCommon {
public:
    AVX2KI_Func_InVVPsPsOutVoid(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, s1);
        readOk = readOk && ReadVal(input, s2);
        s1_before = s1;
        s2_before = s2;
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "s1_before:");
        WriteVal(output, s1_before);
        WritePre(output, "s2_before:");
        WriteVal(output, s2_before);
        WritePre(output, "output_s1:");
        WriteVal(output, s1);
        WritePre(output, "output_s2:");
        WriteVal(output, s2);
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
            function(src1.x, src2.x, (STReal1 *)&s1, (STReal2 *)&s2);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_InVVPsPsOutVoid() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    ST1 s1;
    ST1 s1_before;
    ST2 s2;
    ST2 s2_before;
};

template <typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST, typename MT1, MT1 Imm1,
    int32_t withImm1, typename MT2, MT2 Imm2, int32_t withImm2, TR function(ST, T1, T2, MT1, MT2)>
class AVX2KI_Func_TFourInFiveSOneITwoOutSOne0 : TemplateCommon {
public:
    AVX2KI_Func_TFourInFiveSOneITwoOutSOne0(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output, int imm1, int imm2)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "scalar:");
        WriteVal(output, s);
        if (withImm1) {
            WritePre(output, "imm8:");
            WriteVal(output, imm1);
        }
        if (withImm2) {
            WritePre(output, "imm2:");
            WriteVal(output, imm2);
        }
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
            dst = function(s, src1.x, src2.x, Imm1, Imm2);
            WriteASetOfData(output, Imm1, Imm2);
        }
    }

    ~AVX2KI_Func_TFourInFiveSOneITwoOutSOne0() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    ST s;
    TR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST,
    typename MT, MT Imm, int32_t withImm, TR function(ST, T1, T2, MT)>
class AVX2KI_Func_TFourInFourSOneIOneOutOne0 : TemplateCommon {
public:
    AVX2KI_Func_TFourInFourSOneIOneOutOne0(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output, int imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "scalar:");
        WriteVal(output, s);
        if (withImm) {
            WritePre(output, "imm8:");
            WriteVal(output, imm8);
        }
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
            dst.x = function(s, src1.x, src2.x, Imm);
            WriteASetOfData(output, Imm);
        }
    }

    ~AVX2KI_Func_TFourInFourSOneIOneOutOne0() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST,
    TR function(ST, T1, T2, const int32_t)>
class AVX2KI_Func_TFourInFourSOneIOneOutOne0_ImmPositive : TemplateCommon {
public:
    AVX2KI_Func_TFourInFourSOneIOneOutOne0_ImmPositive(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output, int imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "scalar:");
        WriteVal(output, s);
        WritePre(output, "imm8:");
        WriteVal(output, imm8);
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
            dst.x = function(s, src1.x, src2.x, IMMEDIATE0);
            WriteASetOfData(output, IMMEDIATE0);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE1);
            WriteASetOfData(output, IMMEDIATE1);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE2);
            WriteASetOfData(output, IMMEDIATE2);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE3);
            WriteASetOfData(output, IMMEDIATE3);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE4);
            WriteASetOfData(output, IMMEDIATE4);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE5);
            WriteASetOfData(output, IMMEDIATE5);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE6);
            WriteASetOfData(output, IMMEDIATE6);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE7);
            WriteASetOfData(output, IMMEDIATE7);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE8);
            WriteASetOfData(output, IMMEDIATE8);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE9);
            WriteASetOfData(output, IMMEDIATE9);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE10);
            WriteASetOfData(output, IMMEDIATE10);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE11);
            WriteASetOfData(output, IMMEDIATE11);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE12);
            WriteASetOfData(output, IMMEDIATE12);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE13);
            WriteASetOfData(output, IMMEDIATE13);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE14);
            WriteASetOfData(output, IMMEDIATE14);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE15);
            WriteASetOfData(output, IMMEDIATE15);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE16);
            WriteASetOfData(output, IMMEDIATE16);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE17);
            WriteASetOfData(output, IMMEDIATE17);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE47);
            WriteASetOfData(output, IMMEDIATE47);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE48);
            WriteASetOfData(output, IMMEDIATE48);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE49);
            WriteASetOfData(output, IMMEDIATE49);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE63);
            WriteASetOfData(output, IMMEDIATE63);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE64);
            WriteASetOfData(output, IMMEDIATE64);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE65);
            WriteASetOfData(output, IMMEDIATE65);
        }
    }

    ~AVX2KI_Func_TFourInFourSOneIOneOutOne0_ImmPositive() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3,
    typename T3, typename MT, TR function(T1, T2, T3, MT)>
class AVX2KI_Func_TFourInFourIOneOutOne_Imm : TemplateCommon {
public:
    AVX2KI_Func_TFourInFourIOneOutOne_Imm(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, src3);
    }

    void WriteASetOfData(ofstream &output, const MT imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "src3:");
        WriteVal(output, src3);
        WritePre(output, "imm8:");
        WriteVal(output, imm8);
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
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE_3);
            WriteASetOfData(output, IMMEDIATE_3);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE_1);
            WriteASetOfData(output, IMMEDIATE_1);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE0);
            WriteASetOfData(output, IMMEDIATE0);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE1);
            WriteASetOfData(output, IMMEDIATE1);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE2);
            WriteASetOfData(output, IMMEDIATE2);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE3);
            WriteASetOfData(output, IMMEDIATE3);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE4);
            WriteASetOfData(output, IMMEDIATE4);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE5);
            WriteASetOfData(output, IMMEDIATE5);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE6);
            WriteASetOfData(output, IMMEDIATE6);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE7);
            WriteASetOfData(output, IMMEDIATE7);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE8);
            WriteASetOfData(output, IMMEDIATE8);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE9);
            WriteASetOfData(output, IMMEDIATE9);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE10);
            WriteASetOfData(output, IMMEDIATE10);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE11);
            WriteASetOfData(output, IMMEDIATE11);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE12);
            WriteASetOfData(output, IMMEDIATE12);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE13);
            WriteASetOfData(output, IMMEDIATE13);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE14);
            WriteASetOfData(output, IMMEDIATE14);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE15);
            WriteASetOfData(output, IMMEDIATE15);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE16);
            WriteASetOfData(output, IMMEDIATE16);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE17);
            WriteASetOfData(output, IMMEDIATE17);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE47);
            WriteASetOfData(output, IMMEDIATE47);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE48);
            WriteASetOfData(output, IMMEDIATE48);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE49);
            WriteASetOfData(output, IMMEDIATE49);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE63);
            WriteASetOfData(output, IMMEDIATE63);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE64);
            WriteASetOfData(output, IMMEDIATE64);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE65);
            WriteASetOfData(output, IMMEDIATE65);
        }
    }

    ~AVX2KI_Func_TFourInFourIOneOutOne_Imm() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST,
    TR function(ST, T1, T2, const int32_t)>
class AVX2KI_Func_TFourInFourSOneIOneOutOne0_Imm : TemplateCommon {
public:
    AVX2KI_Func_TFourInFourSOneIOneOutOne0_Imm(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output, int imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "scalar:");
        WriteVal(output, s);
        WritePre(output, "imm8:");
        WriteVal(output, imm8);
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
            dst.x = function(s, src1.x, src2.x, IMMEDIATE_3);
            WriteASetOfData(output, IMMEDIATE_3);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE_1);
            WriteASetOfData(output, IMMEDIATE_1);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE0);
            WriteASetOfData(output, IMMEDIATE0);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE1);
            WriteASetOfData(output, IMMEDIATE1);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE2);
            WriteASetOfData(output, IMMEDIATE2);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE3);
            WriteASetOfData(output, IMMEDIATE3);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE4);
            WriteASetOfData(output, IMMEDIATE4);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE5);
            WriteASetOfData(output, IMMEDIATE5);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE6);
            WriteASetOfData(output, IMMEDIATE6);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE7);
            WriteASetOfData(output, IMMEDIATE7);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE8);
            WriteASetOfData(output, IMMEDIATE8);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE9);
            WriteASetOfData(output, IMMEDIATE9);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE10);
            WriteASetOfData(output, IMMEDIATE10);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE11);
            WriteASetOfData(output, IMMEDIATE11);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE12);
            WriteASetOfData(output, IMMEDIATE12);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE13);
            WriteASetOfData(output, IMMEDIATE13);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE14);
            WriteASetOfData(output, IMMEDIATE14);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE15);
            WriteASetOfData(output, IMMEDIATE15);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE16);
            WriteASetOfData(output, IMMEDIATE16);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE17);
            WriteASetOfData(output, IMMEDIATE17);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE47);
            WriteASetOfData(output, IMMEDIATE47);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE48);
            WriteASetOfData(output, IMMEDIATE48);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE49);
            WriteASetOfData(output, IMMEDIATE49);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE63);
            WriteASetOfData(output, IMMEDIATE63);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE64);
            WriteASetOfData(output, IMMEDIATE64);
            dst.x = function(s, src1.x, src2.x, IMMEDIATE65);
            WriteASetOfData(output, IMMEDIATE65);
        }
    }

    ~AVX2KI_Func_TFourInFourSOneIOneOutOne0_Imm() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    ST s;
    AVXTR dst;
};

template <typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2,
    TR function(T1, T2, const int32_t, const int32_t)>
class AVX2KI_Func_TFiveInFourITwoOutSOne2_ImmSae : TemplateCommon {
public:
    AVX2KI_Func_TFiveInFourITwoOutSOne2_ImmSae(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
    }

    void WriteASetOfData(ofstream &output, int imm1, int imm2)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "imm1:");
        WriteVal(output, imm1);
        WritePre(output, "imm2:");
        WriteVal(output, imm2);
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
            dst = function(src1.x, src2.x, IMMEDIATE0, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE0, _MM_FROUND_CUR_DIRECTION);
            dst = function(src1.x, src2.x, IMMEDIATE0, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE0, _MM_FROUND_NO_EXC);
            dst = function(src1.x, src2.x, IMMEDIATE0, _MM_FROUND_RINT);
            WriteASetOfData(output, IMMEDIATE0, _MM_FROUND_RINT);
            dst = function(src1.x, src2.x, IMMEDIATE0, _MM_FROUND_NEARBYINT);
            WriteASetOfData(output, IMMEDIATE0, _MM_FROUND_NEARBYINT);

            dst = function(src1.x, src2.x, IMMEDIATE1, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE1, _MM_FROUND_CUR_DIRECTION);
            dst = function(src1.x, src2.x, IMMEDIATE1, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE1, _MM_FROUND_NO_EXC);
            dst = function(src1.x, src2.x, IMMEDIATE1, _MM_FROUND_RINT);
            WriteASetOfData(output, IMMEDIATE1, _MM_FROUND_RINT);
            dst = function(src1.x, src2.x, IMMEDIATE1, _MM_FROUND_NEARBYINT);
            WriteASetOfData(output, IMMEDIATE1, _MM_FROUND_NEARBYINT);

            dst = function(src1.x, src2.x, IMMEDIATE2, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE2, _MM_FROUND_CUR_DIRECTION);
            dst = function(src1.x, src2.x, IMMEDIATE2, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE2, _MM_FROUND_NO_EXC);
            dst = function(src1.x, src2.x, IMMEDIATE2, _MM_FROUND_RINT);
            WriteASetOfData(output, IMMEDIATE2, _MM_FROUND_RINT);
            dst = function(src1.x, src2.x, IMMEDIATE2, _MM_FROUND_NEARBYINT);
            WriteASetOfData(output, IMMEDIATE2, _MM_FROUND_NEARBYINT);

            dst = function(src1.x, src2.x, IMMEDIATE3, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE3, _MM_FROUND_CUR_DIRECTION);
            dst = function(src1.x, src2.x, IMMEDIATE3, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE3, _MM_FROUND_NO_EXC);
            dst = function(src1.x, src2.x, IMMEDIATE3, _MM_FROUND_RINT);
            WriteASetOfData(output, IMMEDIATE3, _MM_FROUND_RINT);
            dst = function(src1.x, src2.x, IMMEDIATE3, _MM_FROUND_NEARBYINT);
            WriteASetOfData(output, IMMEDIATE3, _MM_FROUND_NEARBYINT);

            dst = function(src1.x, src2.x, IMMEDIATE4, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE4, _MM_FROUND_CUR_DIRECTION);
            dst = function(src1.x, src2.x, IMMEDIATE4, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE4, _MM_FROUND_NO_EXC);
            dst = function(src1.x, src2.x, IMMEDIATE4, _MM_FROUND_RINT);
            WriteASetOfData(output, IMMEDIATE4, _MM_FROUND_RINT);
            dst = function(src1.x, src2.x, IMMEDIATE4, _MM_FROUND_NEARBYINT);
            WriteASetOfData(output, IMMEDIATE4, _MM_FROUND_NEARBYINT);

            dst = function(src1.x, src2.x, IMMEDIATE5, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE5, _MM_FROUND_CUR_DIRECTION);
            dst = function(src1.x, src2.x, IMMEDIATE5, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE5, _MM_FROUND_NO_EXC);
            dst = function(src1.x, src2.x, IMMEDIATE5, _MM_FROUND_RINT);
            WriteASetOfData(output, IMMEDIATE5, _MM_FROUND_RINT);
            dst = function(src1.x, src2.x, IMMEDIATE5, _MM_FROUND_NEARBYINT);
            WriteASetOfData(output, IMMEDIATE5, _MM_FROUND_NEARBYINT);

            dst = function(src1.x, src2.x, IMMEDIATE6, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE6, _MM_FROUND_CUR_DIRECTION);
            dst = function(src1.x, src2.x, IMMEDIATE6, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE6, _MM_FROUND_NO_EXC);
            dst = function(src1.x, src2.x, IMMEDIATE6, _MM_FROUND_RINT);
            WriteASetOfData(output, IMMEDIATE6, _MM_FROUND_RINT);
            dst = function(src1.x, src2.x, IMMEDIATE6, _MM_FROUND_NEARBYINT);
            WriteASetOfData(output, IMMEDIATE6, _MM_FROUND_NEARBYINT);

            dst = function(src1.x, src2.x, IMMEDIATE7, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE7, _MM_FROUND_CUR_DIRECTION);
            dst = function(src1.x, src2.x, IMMEDIATE7, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE7, _MM_FROUND_NO_EXC);
            dst = function(src1.x, src2.x, IMMEDIATE7, _MM_FROUND_RINT);
            WriteASetOfData(output, IMMEDIATE7, _MM_FROUND_RINT);
            dst = function(src1.x, src2.x, IMMEDIATE7, _MM_FROUND_NEARBYINT);
            WriteASetOfData(output, IMMEDIATE7, _MM_FROUND_NEARBYINT);

            dst = function(src1.x, src2.x, IMMEDIATE8, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE8, _MM_FROUND_CUR_DIRECTION);
            dst = function(src1.x, src2.x, IMMEDIATE8, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE8, _MM_FROUND_NO_EXC);
            dst = function(src1.x, src2.x, IMMEDIATE8, _MM_FROUND_RINT);
            WriteASetOfData(output, IMMEDIATE8, _MM_FROUND_RINT);
            dst = function(src1.x, src2.x, IMMEDIATE8, _MM_FROUND_NEARBYINT);
            WriteASetOfData(output, IMMEDIATE8, _MM_FROUND_NEARBYINT);

            dst = function(src1.x, src2.x, IMMEDIATE9, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE9, _MM_FROUND_CUR_DIRECTION);
            dst = function(src1.x, src2.x, IMMEDIATE9, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE9, _MM_FROUND_NO_EXC);
            dst = function(src1.x, src2.x, IMMEDIATE9, _MM_FROUND_RINT);
            WriteASetOfData(output, IMMEDIATE9, _MM_FROUND_RINT);
            dst = function(src1.x, src2.x, IMMEDIATE9, _MM_FROUND_NEARBYINT);
            WriteASetOfData(output, IMMEDIATE9, _MM_FROUND_NEARBYINT);

            dst = function(src1.x, src2.x, IMMEDIATE10, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE10, _MM_FROUND_CUR_DIRECTION);
            dst = function(src1.x, src2.x, IMMEDIATE10, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE10, _MM_FROUND_NO_EXC);
            dst = function(src1.x, src2.x, IMMEDIATE10, _MM_FROUND_RINT);
            WriteASetOfData(output, IMMEDIATE10, _MM_FROUND_RINT);
            dst = function(src1.x, src2.x, IMMEDIATE10, _MM_FROUND_NEARBYINT);
            WriteASetOfData(output, IMMEDIATE10, _MM_FROUND_NEARBYINT);

            dst = function(src1.x, src2.x, IMMEDIATE11, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE11, _MM_FROUND_CUR_DIRECTION);
            dst = function(src1.x, src2.x, IMMEDIATE11, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE11, _MM_FROUND_NO_EXC);
            dst = function(src1.x, src2.x, IMMEDIATE11, _MM_FROUND_RINT);
            WriteASetOfData(output, IMMEDIATE11, _MM_FROUND_RINT);
            dst = function(src1.x, src2.x, IMMEDIATE11, _MM_FROUND_NEARBYINT);
            WriteASetOfData(output, IMMEDIATE11, _MM_FROUND_NEARBYINT);

            dst = function(src1.x, src2.x, IMMEDIATE12, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE12, _MM_FROUND_CUR_DIRECTION);
            dst = function(src1.x, src2.x, IMMEDIATE12, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE12, _MM_FROUND_NO_EXC);
            dst = function(src1.x, src2.x, IMMEDIATE12, _MM_FROUND_RINT);
            WriteASetOfData(output, IMMEDIATE12, _MM_FROUND_RINT);
            dst = function(src1.x, src2.x, IMMEDIATE12, _MM_FROUND_NEARBYINT);
            WriteASetOfData(output, IMMEDIATE12, _MM_FROUND_NEARBYINT);

            dst = function(src1.x, src2.x, IMMEDIATE13, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE13, _MM_FROUND_CUR_DIRECTION);
            dst = function(src1.x, src2.x, IMMEDIATE13, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE13, _MM_FROUND_NO_EXC);
            dst = function(src1.x, src2.x, IMMEDIATE13, _MM_FROUND_RINT);
            WriteASetOfData(output, IMMEDIATE13, _MM_FROUND_RINT);
            dst = function(src1.x, src2.x, IMMEDIATE13, _MM_FROUND_NEARBYINT);
            WriteASetOfData(output, IMMEDIATE13, _MM_FROUND_NEARBYINT);

            dst = function(src1.x, src2.x, IMMEDIATE14, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE14, _MM_FROUND_CUR_DIRECTION);
            dst = function(src1.x, src2.x, IMMEDIATE14, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE14, _MM_FROUND_NO_EXC);
            dst = function(src1.x, src2.x, IMMEDIATE14, _MM_FROUND_RINT);
            WriteASetOfData(output, IMMEDIATE14, _MM_FROUND_RINT);
            dst = function(src1.x, src2.x, IMMEDIATE14, _MM_FROUND_NEARBYINT);
            WriteASetOfData(output, IMMEDIATE14, _MM_FROUND_NEARBYINT);

            dst = function(src1.x, src2.x, IMMEDIATE15, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE15, _MM_FROUND_CUR_DIRECTION);
            dst = function(src1.x, src2.x, IMMEDIATE15, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE15, _MM_FROUND_NO_EXC);
            dst = function(src1.x, src2.x, IMMEDIATE15, _MM_FROUND_RINT);
            WriteASetOfData(output, IMMEDIATE15, _MM_FROUND_RINT);
            dst = function(src1.x, src2.x, IMMEDIATE15, _MM_FROUND_NEARBYINT);
            WriteASetOfData(output, IMMEDIATE15, _MM_FROUND_NEARBYINT);

            dst = function(src1.x, src2.x, IMMEDIATE16, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE16, _MM_FROUND_CUR_DIRECTION);
            dst = function(src1.x, src2.x, IMMEDIATE16, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE16, _MM_FROUND_NO_EXC);
            dst = function(src1.x, src2.x, IMMEDIATE16, _MM_FROUND_RINT);
            WriteASetOfData(output, IMMEDIATE16, _MM_FROUND_RINT);
            dst = function(src1.x, src2.x, IMMEDIATE16, _MM_FROUND_NEARBYINT);
            WriteASetOfData(output, IMMEDIATE16, _MM_FROUND_NEARBYINT);

            dst = function(src1.x, src2.x, IMMEDIATE17, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE17, _MM_FROUND_CUR_DIRECTION);
            dst = function(src1.x, src2.x, IMMEDIATE17, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE17, _MM_FROUND_NO_EXC);
            dst = function(src1.x, src2.x, IMMEDIATE17, _MM_FROUND_RINT);
            WriteASetOfData(output, IMMEDIATE17, _MM_FROUND_RINT);
            dst = function(src1.x, src2.x, IMMEDIATE17, _MM_FROUND_NEARBYINT);
            WriteASetOfData(output, IMMEDIATE17, _MM_FROUND_NEARBYINT);
        }
    }

    ~AVX2KI_Func_TFiveInFourITwoOutSOne2_ImmSae() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    TR dst;
};

template <typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename MT1, MT1 Imm1,
    int32_t withImm1, typename MT2, MT2 Imm2, int32_t withImm2, TR function(T1, T2, MT1, MT2)>
class AVX2KI_Func_TThreeInFourITwoOutSOne2 : TemplateCommon {
public:
    AVX2KI_Func_TThreeInFourITwoOutSOne2(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
    }

    void WriteASetOfData(ofstream &output, int imm1, int imm2)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        if (withImm1) {
            WritePre(output, "imm8:");
            WriteVal(output, imm1);
        }
        if (withImm2) {
            WritePre(output, "imm2:");
            WriteVal(output, imm2);
        }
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
            dst = function(src1.x, src2.x, Imm1, Imm2);
            WriteASetOfData(output, Imm1, Imm2);
        }
    }

    ~AVX2KI_Func_TThreeInFourITwoOutSOne2() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    TR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3,
    typename T3, typename ST, TR function(ST, T1, T2, T3)>
class AVX2KI_Func_TFiveInFourSOneOutOne0 : TemplateCommon {
public:
    AVX2KI_Func_TFiveInFourSOneOutOne0(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, src3);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "src3:");
        WriteVal(output, src3);
        WritePre(output, "scalar:");
        WriteVal(output, s);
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
            dst.x = function(s, src1.x, src2.x, src3.x);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TFiveInFourSOneOutOne0() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3,
    typename T3, typename ST, TR function(T1, ST, T2, T3)>
class AVX2KI_Func_TFiveInFourSOneOutOne1 : TemplateCommon {
public:
    AVX2KI_Func_TFiveInFourSOneOutOne1(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, src3);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "src3:");
        WriteVal(output, src3);
        WritePre(output, "scalar:");
        WriteVal(output, s);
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
            dst.x = function(src1.x, s, src2.x, src3.x);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TFiveInFourSOneOutOne1() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3,
    typename T3, typename ST, TR function(T1, ST, T2, T3)>
class AVX2KI_Func_TFiveInFourSOneOutOne1_NoZero : TemplateCommon {
public:
    AVX2KI_Func_TFiveInFourSOneOutOne1_NoZero(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, src3);
        readOk = readOk && ReadVal(input, s);
        for (size_t i = 0; i < sizeof(AVXT3) / sizeof(src3.ptr[0]); ++i) {
            if (src3.ptr[i] == 0) {
                src3.ptr[i] = 0;
            }
        }
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "src3:");
        WriteVal(output, src3);
        WritePre(output, "scalar:");
        WriteVal(output, s);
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
            dst.x = function(src1.x, s, src2.x, src3.x);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TFiveInFourSOneOutOne1_NoZero() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3,
    typename T3, typename ST, TR function(T1, T2, ST, T3)>
class AVX2KI_Func_TFiveInFourSOneOutOne2 : TemplateCommon {
public:
    AVX2KI_Func_TFiveInFourSOneOutOne2(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, src3);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "src3:");
        WriteVal(output, src3);
        WritePre(output, "scalar:");
        WriteVal(output, s);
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
            dst.x = function(src1.x, src2.x, s, src3.x);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TFiveInFourSOneOutOne2() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    ST s;
    AVXTR dst;
};

template <typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST,
    TR function(ST, T1, T2, const int32_t, const int32_t)>
class AVX2KI_Func_TSixInFiveSOneITwoOutSOne3 : TemplateCommon {
public:
    AVX2KI_Func_TSixInFiveSOneITwoOutSOne3(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output, int imm1, int imm2)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "scalar:");
        WriteVal(output, s);
        WritePre(output, "imm1:");
        WriteVal(output, imm1);
        WritePre(output, "imm2:");
        WriteVal(output, imm2);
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
            dst = function(s, src1.x, src2.x, IMMEDIATE0, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE0, _MM_FROUND_CUR_DIRECTION);
            dst = function(s, src1.x, src2.x, IMMEDIATE0, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE0, _MM_FROUND_NO_EXC);
            dst = function(s, src1.x, src2.x, IMMEDIATE0, _MM_FROUND_RINT);
            WriteASetOfData(output, IMMEDIATE0, _MM_FROUND_RINT);
            dst = function(s, src1.x, src2.x, IMMEDIATE0, _MM_FROUND_NEARBYINT);
            WriteASetOfData(output, IMMEDIATE0, _MM_FROUND_NEARBYINT);

            dst = function(s, src1.x, src2.x, IMMEDIATE1, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE1, _MM_FROUND_CUR_DIRECTION);
            dst = function(s, src1.x, src2.x, IMMEDIATE1, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE1, _MM_FROUND_NO_EXC);
            dst = function(s, src1.x, src2.x, IMMEDIATE1, _MM_FROUND_RINT);
            WriteASetOfData(output, IMMEDIATE1, _MM_FROUND_RINT);
            dst = function(s, src1.x, src2.x, IMMEDIATE1, _MM_FROUND_NEARBYINT);
            WriteASetOfData(output, IMMEDIATE1, _MM_FROUND_NEARBYINT);

            dst = function(s, src1.x, src2.x, IMMEDIATE2, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE2, _MM_FROUND_CUR_DIRECTION);
            dst = function(s, src1.x, src2.x, IMMEDIATE2, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE2, _MM_FROUND_NO_EXC);
            dst = function(s, src1.x, src2.x, IMMEDIATE2, _MM_FROUND_RINT);
            WriteASetOfData(output, IMMEDIATE2, _MM_FROUND_RINT);
            dst = function(s, src1.x, src2.x, IMMEDIATE2, _MM_FROUND_NEARBYINT);
            WriteASetOfData(output, IMMEDIATE2, _MM_FROUND_NEARBYINT);

            dst = function(s, src1.x, src2.x, IMMEDIATE3, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE3, _MM_FROUND_CUR_DIRECTION);
            dst = function(s, src1.x, src2.x, IMMEDIATE3, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE3, _MM_FROUND_NO_EXC);
            dst = function(s, src1.x, src2.x, IMMEDIATE3, _MM_FROUND_RINT);
            WriteASetOfData(output, IMMEDIATE3, _MM_FROUND_RINT);
            dst = function(s, src1.x, src2.x, IMMEDIATE3, _MM_FROUND_NEARBYINT);
            WriteASetOfData(output, IMMEDIATE3, _MM_FROUND_NEARBYINT);

            dst = function(s, src1.x, src2.x, IMMEDIATE4, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE4, _MM_FROUND_CUR_DIRECTION);
            dst = function(s, src1.x, src2.x, IMMEDIATE4, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE4, _MM_FROUND_NO_EXC);
            dst = function(s, src1.x, src2.x, IMMEDIATE4, _MM_FROUND_RINT);
            WriteASetOfData(output, IMMEDIATE4, _MM_FROUND_RINT);
            dst = function(s, src1.x, src2.x, IMMEDIATE4, _MM_FROUND_NEARBYINT);
            WriteASetOfData(output, IMMEDIATE4, _MM_FROUND_NEARBYINT);

            dst = function(s, src1.x, src2.x, IMMEDIATE5, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE5, _MM_FROUND_CUR_DIRECTION);
            dst = function(s, src1.x, src2.x, IMMEDIATE5, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE5, _MM_FROUND_NO_EXC);
            dst = function(s, src1.x, src2.x, IMMEDIATE5, _MM_FROUND_RINT);
            WriteASetOfData(output, IMMEDIATE5, _MM_FROUND_RINT);
            dst = function(s, src1.x, src2.x, IMMEDIATE5, _MM_FROUND_NEARBYINT);
            WriteASetOfData(output, IMMEDIATE5, _MM_FROUND_NEARBYINT);

            dst = function(s, src1.x, src2.x, IMMEDIATE6, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE6, _MM_FROUND_CUR_DIRECTION);
            dst = function(s, src1.x, src2.x, IMMEDIATE6, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE6, _MM_FROUND_NO_EXC);
            dst = function(s, src1.x, src2.x, IMMEDIATE6, _MM_FROUND_RINT);
            WriteASetOfData(output, IMMEDIATE6, _MM_FROUND_RINT);
            dst = function(s, src1.x, src2.x, IMMEDIATE6, _MM_FROUND_NEARBYINT);
            WriteASetOfData(output, IMMEDIATE6, _MM_FROUND_NEARBYINT);

            dst = function(s, src1.x, src2.x, IMMEDIATE7, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE7, _MM_FROUND_CUR_DIRECTION);
            dst = function(s, src1.x, src2.x, IMMEDIATE7, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE7, _MM_FROUND_NO_EXC);
            dst = function(s, src1.x, src2.x, IMMEDIATE7, _MM_FROUND_RINT);
            WriteASetOfData(output, IMMEDIATE7, _MM_FROUND_RINT);
            dst = function(s, src1.x, src2.x, IMMEDIATE7, _MM_FROUND_NEARBYINT);
            WriteASetOfData(output, IMMEDIATE7, _MM_FROUND_NEARBYINT);

            dst = function(s, src1.x, src2.x, IMMEDIATE8, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE8, _MM_FROUND_CUR_DIRECTION);
            dst = function(s, src1.x, src2.x, IMMEDIATE8, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE8, _MM_FROUND_NO_EXC);
            dst = function(s, src1.x, src2.x, IMMEDIATE8, _MM_FROUND_RINT);
            WriteASetOfData(output, IMMEDIATE8, _MM_FROUND_RINT);
            dst = function(s, src1.x, src2.x, IMMEDIATE8, _MM_FROUND_NEARBYINT);
            WriteASetOfData(output, IMMEDIATE8, _MM_FROUND_NEARBYINT);

            dst = function(s, src1.x, src2.x, IMMEDIATE9, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE9, _MM_FROUND_CUR_DIRECTION);
            dst = function(s, src1.x, src2.x, IMMEDIATE9, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE9, _MM_FROUND_NO_EXC);
            dst = function(s, src1.x, src2.x, IMMEDIATE9, _MM_FROUND_RINT);
            WriteASetOfData(output, IMMEDIATE9, _MM_FROUND_RINT);
            dst = function(s, src1.x, src2.x, IMMEDIATE9, _MM_FROUND_NEARBYINT);
            WriteASetOfData(output, IMMEDIATE9, _MM_FROUND_NEARBYINT);

            dst = function(s, src1.x, src2.x, IMMEDIATE10, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE10, _MM_FROUND_CUR_DIRECTION);
            dst = function(s, src1.x, src2.x, IMMEDIATE10, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE10, _MM_FROUND_NO_EXC);
            dst = function(s, src1.x, src2.x, IMMEDIATE10, _MM_FROUND_RINT);
            WriteASetOfData(output, IMMEDIATE10, _MM_FROUND_RINT);
            dst = function(s, src1.x, src2.x, IMMEDIATE10, _MM_FROUND_NEARBYINT);
            WriteASetOfData(output, IMMEDIATE10, _MM_FROUND_NEARBYINT);

            dst = function(s, src1.x, src2.x, IMMEDIATE11, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE11, _MM_FROUND_CUR_DIRECTION);
            dst = function(s, src1.x, src2.x, IMMEDIATE11, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE11, _MM_FROUND_NO_EXC);
            dst = function(s, src1.x, src2.x, IMMEDIATE11, _MM_FROUND_RINT);
            WriteASetOfData(output, IMMEDIATE11, _MM_FROUND_RINT);
            dst = function(s, src1.x, src2.x, IMMEDIATE11, _MM_FROUND_NEARBYINT);
            WriteASetOfData(output, IMMEDIATE11, _MM_FROUND_NEARBYINT);

            dst = function(s, src1.x, src2.x, IMMEDIATE12, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE12, _MM_FROUND_CUR_DIRECTION);
            dst = function(s, src1.x, src2.x, IMMEDIATE12, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE12, _MM_FROUND_NO_EXC);
            dst = function(s, src1.x, src2.x, IMMEDIATE12, _MM_FROUND_RINT);
            WriteASetOfData(output, IMMEDIATE12, _MM_FROUND_RINT);
            dst = function(s, src1.x, src2.x, IMMEDIATE12, _MM_FROUND_NEARBYINT);
            WriteASetOfData(output, IMMEDIATE12, _MM_FROUND_NEARBYINT);

            dst = function(s, src1.x, src2.x, IMMEDIATE13, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE13, _MM_FROUND_CUR_DIRECTION);
            dst = function(s, src1.x, src2.x, IMMEDIATE13, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE13, _MM_FROUND_NO_EXC);
            dst = function(s, src1.x, src2.x, IMMEDIATE13, _MM_FROUND_RINT);
            WriteASetOfData(output, IMMEDIATE13, _MM_FROUND_RINT);
            dst = function(s, src1.x, src2.x, IMMEDIATE13, _MM_FROUND_NEARBYINT);
            WriteASetOfData(output, IMMEDIATE13, _MM_FROUND_NEARBYINT);

            dst = function(s, src1.x, src2.x, IMMEDIATE14, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE14, _MM_FROUND_CUR_DIRECTION);
            dst = function(s, src1.x, src2.x, IMMEDIATE14, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE14, _MM_FROUND_NO_EXC);
            dst = function(s, src1.x, src2.x, IMMEDIATE14, _MM_FROUND_RINT);
            WriteASetOfData(output, IMMEDIATE14, _MM_FROUND_RINT);
            dst = function(s, src1.x, src2.x, IMMEDIATE14, _MM_FROUND_NEARBYINT);
            WriteASetOfData(output, IMMEDIATE14, _MM_FROUND_NEARBYINT);

            dst = function(s, src1.x, src2.x, IMMEDIATE15, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE15, _MM_FROUND_CUR_DIRECTION);
            dst = function(s, src1.x, src2.x, IMMEDIATE15, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE15, _MM_FROUND_NO_EXC);
            dst = function(s, src1.x, src2.x, IMMEDIATE15, _MM_FROUND_RINT);
            WriteASetOfData(output, IMMEDIATE15, _MM_FROUND_RINT);
            dst = function(s, src1.x, src2.x, IMMEDIATE15, _MM_FROUND_NEARBYINT);
            WriteASetOfData(output, IMMEDIATE15, _MM_FROUND_NEARBYINT);

            dst = function(s, src1.x, src2.x, IMMEDIATE16, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE16, _MM_FROUND_CUR_DIRECTION);
            dst = function(s, src1.x, src2.x, IMMEDIATE16, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE16, _MM_FROUND_NO_EXC);
            dst = function(s, src1.x, src2.x, IMMEDIATE16, _MM_FROUND_RINT);
            WriteASetOfData(output, IMMEDIATE16, _MM_FROUND_RINT);
            dst = function(s, src1.x, src2.x, IMMEDIATE16, _MM_FROUND_NEARBYINT);
            WriteASetOfData(output, IMMEDIATE16, _MM_FROUND_NEARBYINT);

            dst = function(s, src1.x, src2.x, IMMEDIATE17, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE17, _MM_FROUND_CUR_DIRECTION);
            dst = function(s, src1.x, src2.x, IMMEDIATE17, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE17, _MM_FROUND_NO_EXC);
            dst = function(s, src1.x, src2.x, IMMEDIATE17, _MM_FROUND_RINT);
            WriteASetOfData(output, IMMEDIATE17, _MM_FROUND_RINT);
            dst = function(s, src1.x, src2.x, IMMEDIATE17, _MM_FROUND_NEARBYINT);
            WriteASetOfData(output, IMMEDIATE17, _MM_FROUND_NEARBYINT);
        }
    }

    ~AVX2KI_Func_TSixInFiveSOneITwoOutSOne3() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    ST s;
    TR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3,
    typename T3, typename ST, typename MT, MT Imm, int32_t withImm, TR function(T1, ST, T2, T3, MT)>
class AVX2KI_Func_TFiveInFiveSOneOutOne1 : TemplateCommon {
public:
    AVX2KI_Func_TFiveInFiveSOneOutOne1(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, src3);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output, int imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "src3:");
        WriteVal(output, src3);
        WritePre(output, "scalar:");
        WriteVal(output, s);
        if (withImm) {
            WritePre(output, "imm8:");
            WriteVal(output, imm8);
        }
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
            dst.x = function(src1.x, s, src2.x, src3.x, Imm);
            WriteASetOfData(output, Imm);
        }
    }

    ~AVX2KI_Func_TFiveInFiveSOneOutOne1() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3,
    typename T3, TR function(T1, T2, T3)>
class AVX2KI_Func_TFourInThreeOutOne : TemplateCommon {
public:
    AVX2KI_Func_TFourInThreeOutOne(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, src3);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "src3:");
        WriteVal(output, src3);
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
            dst.x = function(src1.x, src2.x, src3.x);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TFourInThreeOutOne() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    AVXTR dst;
};

template <typename TR, typename T1, typename T2, typename T3, typename T4, TR function(T1, T2, T3, T4 *)>
class AVX2KI_Func_TFourInFourSThreePOneOutSOne : TemplateCommon {
public:
    AVX2KI_Func_TFourInFourSThreePOneOutSOne(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, src3);
        readOk = readOk && ReadVal(input, src4);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "src3:");
        WriteVal(output, src3);
        WritePre(output, "output_out:");
        WriteVal(output, src4);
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
            dst = function(src1, src2, src3, &src4);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TFourInFourSThreePOneOutSOne() {}

private:
    int32_t num;
    T1 src1;
    T2 src2;
    T3 src3;
    T4 src4;
    TR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST,
    TR function(T1, T2, ST *, int32_t)>
class AVX2KI_Func_TFiveInFourPOneIOneOutOne : TemplateCommon {
public:
    AVX2KI_Func_TFiveInFourPOneIOneOutOne(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output, int32_t imm)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "s:");
        WriteVal(output, s);
        WritePre(output, "imm:");
        WriteVal(output, imm);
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
            dst.x = function(src1.x, src2.x, &s, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
            dst.x = function(src1.x, src2.x, &s, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
            dst.x = function(src1.x, src2.x, &s, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
            dst.x = function(src1.x, src2.x, &s, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
            dst.x = function(src1.x, src2.x, &s, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, _MM_FROUND_CUR_DIRECTION);
        }
    }

    ~AVX2KI_Func_TFiveInFourPOneIOneOutOne() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3,
    typename T3, typename ST, typename ST2, TR function(T1, ST, T2, T3, ST2 *)>
class AVX2KI_Func_TSixInFiveSOnePOneOutOne1 : TemplateCommon {
public:
    AVX2KI_Func_TSixInFiveSOnePOneOutOne1(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, src3);
        readOk = readOk && ReadVal(input, s);
        readOk = readOk && ReadVal(input, s2);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "src3:");
        WriteVal(output, src3);
        WritePre(output, "scalar:");
        WriteVal(output, s);
        WritePre(output, "s2 before:");
        WriteVal(output, s2Before);
        WritePre(output, "output_s2:");
        WriteVal(output, s2);
        WritePre(output, "output_dst:");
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
            s2Before = s2;
            dst.x = function(src1.x, s, src2.x, src3.x, &s2);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TSixInFiveSOnePOneOutOne1() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    ST s;
    ST2 s2;
    ST2 s2Before;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3,
    typename T3, typename ST, TR function(TR *, T1, T2, ST, T3)>
class AVX2KI_Func_TSixInFiveSOnePOneOutOne2 : TemplateCommon {
public:
    AVX2KI_Func_TSixInFiveSOnePOneOutOne2(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, src3);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "src3:");
        WriteVal(output, src3);
        WritePre(output, "scalar:");
        WriteVal(output, s);
        WritePre(output, "output_mem:");
        WriteVal(output, mem);
        WritePre(output, "output_dst:");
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
            memset(mem.ptr, 0, sizeof(AVXTR));
            dst.x = function((TR *)mem.ptr, src1.x, src2.x, s, src3.x);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TSixInFiveSOnePOneOutOne2() {}

private:
    int32_t num;
    AVXTR mem;
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST,
    typename ST2, typename ST3, TR function(T1, ST, ST2, T2, ST3 *)>
class AVX2KI_Func_TSixInFiveSTwoPOneOutOne1 : TemplateCommon {
public:
    AVX2KI_Func_TSixInFiveSTwoPOneOutOne1(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, s);
        readOk = readOk && ReadVal(input, s2);
        readOk = readOk && ReadVal(input, s3);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "scalar:");
        WriteVal(output, s);
        WritePre(output, "s2:");
        WriteVal(output, s2);
        WritePre(output, "s3:");
        WriteVal(output, s3Before);
        WritePre(output, "output_s3:");
        WriteVal(output, s3);
        WritePre(output, "output_dst:");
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
            s3Before = s3;
            dst.x = function(src1.x, s, s2, src2.x, &s3);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TSixInFiveSTwoPOneOutOne1() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    ST s;
    ST2 s2;
    ST3 s3Before;
    ST3 s3;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3,
    typename T3, typename ST, typename MT, MT Imm, int32_t withImm, TR function(T1, ST, T2, T3, MT)>
class AVX2KI_Func_TFiveInFiveSOneIOneOutOne1 : TemplateCommon {
public:
    AVX2KI_Func_TFiveInFiveSOneIOneOutOne1(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, src3);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output, int imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "src3:");
        WriteVal(output, src3);
        WritePre(output, "scalar:");
        WriteVal(output, s);
        if (withImm) {
            WritePre(output, "imm8:");
            WriteVal(output, imm8);
        }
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
            dst.x = function(src1.x, s, src2.x, src3.x, Imm);
            WriteASetOfData(output, Imm);
        }
    }

    ~AVX2KI_Func_TFiveInFiveSOneIOneOutOne1() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3,
    typename T3, typename ST, typename MT, MT Imm, int32_t withImm, TR function(ST, T1, T2, T3, MT)>
class AVX2KI_Func_TFiveInFiveSOneIOneOutOne2 : TemplateCommon {
public:
    AVX2KI_Func_TFiveInFiveSOneIOneOutOne2(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, src3);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output, int imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "src3:");
        WriteVal(output, src3);
        WritePre(output, "scalar:");
        WriteVal(output, s);
        if (withImm) {
            WritePre(output, "imm8:");
            WriteVal(output, imm8);
        }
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
            dst.x = function(s, src1.x, src2.x, src3.x, Imm);
            WriteASetOfData(output, Imm);
        }
    }

    ~AVX2KI_Func_TFiveInFiveSOneIOneOutOne2() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3,
    typename T3, typename ST, TR function(ST, T1, T2, T3, int)>
class AVX2KI_Func_TFiveInFiveSOneIOneOutOne2_Imm : TemplateCommon {
public:
    AVX2KI_Func_TFiveInFiveSOneIOneOutOne2_Imm(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, src3);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output, int imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "src3:");
        WriteVal(output, src3);
        WritePre(output, "scalar:");
        WriteVal(output, s);
        WritePre(output, "imm8:");
        WriteVal(output, imm8);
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
            dst.x = function(s, src1.x, src2.x, src3.x, IMMEDIATE_3);
            WriteASetOfData(output, IMMEDIATE_3);
            dst.x = function(s, src1.x, src2.x, src3.x, IMMEDIATE_1);
            WriteASetOfData(output, IMMEDIATE_1);
            dst.x = function(s, src1.x, src2.x, src3.x, IMMEDIATE0);
            WriteASetOfData(output, IMMEDIATE0);
            dst.x = function(s, src1.x, src2.x, src3.x, IMMEDIATE1);
            WriteASetOfData(output, IMMEDIATE1);
            dst.x = function(s, src1.x, src2.x, src3.x, IMMEDIATE2);
            WriteASetOfData(output, IMMEDIATE2);
            dst.x = function(s, src1.x, src2.x, src3.x, IMMEDIATE3);
            WriteASetOfData(output, IMMEDIATE3);
            dst.x = function(s, src1.x, src2.x, src3.x, IMMEDIATE4);
            WriteASetOfData(output, IMMEDIATE4);
            dst.x = function(s, src1.x, src2.x, src3.x, IMMEDIATE5);
            WriteASetOfData(output, IMMEDIATE5);
            dst.x = function(s, src1.x, src2.x, src3.x, IMMEDIATE6);
            WriteASetOfData(output, IMMEDIATE6);
            dst.x = function(s, src1.x, src2.x, src3.x, IMMEDIATE7);
            WriteASetOfData(output, IMMEDIATE7);
            dst.x = function(s, src1.x, src2.x, src3.x, IMMEDIATE8);
            WriteASetOfData(output, IMMEDIATE8);
            dst.x = function(s, src1.x, src2.x, src3.x, IMMEDIATE9);
            WriteASetOfData(output, IMMEDIATE9);
            dst.x = function(s, src1.x, src2.x, src3.x, IMMEDIATE10);
            WriteASetOfData(output, IMMEDIATE10);
            dst.x = function(s, src1.x, src2.x, src3.x, IMMEDIATE11);
            WriteASetOfData(output, IMMEDIATE11);
            dst.x = function(s, src1.x, src2.x, src3.x, IMMEDIATE12);
            WriteASetOfData(output, IMMEDIATE12);
            dst.x = function(s, src1.x, src2.x, src3.x, IMMEDIATE13);
            WriteASetOfData(output, IMMEDIATE13);
            dst.x = function(s, src1.x, src2.x, src3.x, IMMEDIATE14);
            WriteASetOfData(output, IMMEDIATE14);
            dst.x = function(s, src1.x, src2.x, src3.x, IMMEDIATE15);
            WriteASetOfData(output, IMMEDIATE15);
            dst.x = function(s, src1.x, src2.x, src3.x, IMMEDIATE16);
            WriteASetOfData(output, IMMEDIATE16);
            dst.x = function(s, src1.x, src2.x, src3.x, IMMEDIATE47);
            WriteASetOfData(output, IMMEDIATE47);
            dst.x = function(s, src1.x, src2.x, src3.x, IMMEDIATE48);
            WriteASetOfData(output, IMMEDIATE48);
            dst.x = function(s, src1.x, src2.x, src3.x, IMMEDIATE63);
            WriteASetOfData(output, IMMEDIATE63);
            dst.x = function(s, src1.x, src2.x, src3.x, IMMEDIATE64);
            WriteASetOfData(output, IMMEDIATE64);
            dst.x = function(s, src1.x, src2.x, src3.x, IMMEDIATE65);
            WriteASetOfData(output, IMMEDIATE65);
        }
    }

    ~AVX2KI_Func_TFiveInFiveSOneIOneOutOne2_Imm() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3,
    typename T3, typename ST, TR function(T1, ST, T2, T3, const int32_t)>
class AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_ImmPositive : TemplateCommon {
public:
    AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_ImmPositive(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, src3);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output, int imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "src3:");
        WriteVal(output, src3);
        WritePre(output, "scalar:");
        WriteVal(output, s);
        WritePre(output, "imm8:");
        WriteVal(output, imm8);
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
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE0);
            WriteASetOfData(output, IMMEDIATE0);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE1);
            WriteASetOfData(output, IMMEDIATE1);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE2);
            WriteASetOfData(output, IMMEDIATE2);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE3);
            WriteASetOfData(output, IMMEDIATE3);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE4);
            WriteASetOfData(output, IMMEDIATE4);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE5);
            WriteASetOfData(output, IMMEDIATE5);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE6);
            WriteASetOfData(output, IMMEDIATE6);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE7);
            WriteASetOfData(output, IMMEDIATE7);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE8);
            WriteASetOfData(output, IMMEDIATE8);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE9);
            WriteASetOfData(output, IMMEDIATE9);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE10);
            WriteASetOfData(output, IMMEDIATE10);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE11);
            WriteASetOfData(output, IMMEDIATE11);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE12);
            WriteASetOfData(output, IMMEDIATE12);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE13);
            WriteASetOfData(output, IMMEDIATE13);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE14);
            WriteASetOfData(output, IMMEDIATE14);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE15);
            WriteASetOfData(output, IMMEDIATE15);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE16);
            WriteASetOfData(output, IMMEDIATE16);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE17);
            WriteASetOfData(output, IMMEDIATE17);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE47);
            WriteASetOfData(output, IMMEDIATE47);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE48);
            WriteASetOfData(output, IMMEDIATE48);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE49);
            WriteASetOfData(output, IMMEDIATE49);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE63);
            WriteASetOfData(output, IMMEDIATE63);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE64);
            WriteASetOfData(output, IMMEDIATE64);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE65);
            WriteASetOfData(output, IMMEDIATE65);
        }
    }

    ~AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_ImmPositive() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3,
    typename T3, typename ST, TR function(T1, ST, T2, T3, const int32_t)>
class AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Imm : TemplateCommon {
public:
    AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Imm(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, src3);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output, int imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "src3:");
        WriteVal(output, src3);
        WritePre(output, "scalar:");
        WriteVal(output, s);
        WritePre(output, "imm8:");
        WriteVal(output, imm8);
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
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE_3);
            WriteASetOfData(output, IMMEDIATE_3);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE_1);
            WriteASetOfData(output, IMMEDIATE_1);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE0);
            WriteASetOfData(output, IMMEDIATE0);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE1);
            WriteASetOfData(output, IMMEDIATE1);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE2);
            WriteASetOfData(output, IMMEDIATE2);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE3);
            WriteASetOfData(output, IMMEDIATE3);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE4);
            WriteASetOfData(output, IMMEDIATE4);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE5);
            WriteASetOfData(output, IMMEDIATE5);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE6);
            WriteASetOfData(output, IMMEDIATE6);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE7);
            WriteASetOfData(output, IMMEDIATE7);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE8);
            WriteASetOfData(output, IMMEDIATE8);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE9);
            WriteASetOfData(output, IMMEDIATE9);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE10);
            WriteASetOfData(output, IMMEDIATE10);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE11);
            WriteASetOfData(output, IMMEDIATE11);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE12);
            WriteASetOfData(output, IMMEDIATE12);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE13);
            WriteASetOfData(output, IMMEDIATE13);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE14);
            WriteASetOfData(output, IMMEDIATE14);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE15);
            WriteASetOfData(output, IMMEDIATE15);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE16);
            WriteASetOfData(output, IMMEDIATE16);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE17);
            WriteASetOfData(output, IMMEDIATE17);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE47);
            WriteASetOfData(output, IMMEDIATE47);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE48);
            WriteASetOfData(output, IMMEDIATE48);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE49);
            WriteASetOfData(output, IMMEDIATE49);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE63);
            WriteASetOfData(output, IMMEDIATE63);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE64);
            WriteASetOfData(output, IMMEDIATE64);
            dst.x = function(src1.x, s, src2.x, src3.x, IMMEDIATE65);
            WriteASetOfData(output, IMMEDIATE65);
        }
    }

    ~AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Imm() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    ST s;
    AVXTR dst;
};


template <typename STR, typename AVXT, typename T, STR function(T, T, const int32_t)>
class AVX2KI_Func_CmpistrX : TemplateCommon {
public:
    AVX2KI_Func_CmpistrX(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
    }

    void WriteASetOfData(ofstream &output, int imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "imm8:");
        WriteVal(output, imm8);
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
            dst = function(src1.x, src2.x, IMMEDIATE_3);
            WriteASetOfData(output, IMMEDIATE_3);
            dst = function(src1.x, src2.x, IMMEDIATE_1);
            WriteASetOfData(output, IMMEDIATE_1);
            dst = function(src1.x, src2.x, _SIDD_UBYTE_OPS);
            WriteASetOfData(output, _SIDD_UBYTE_OPS);
            dst = function(src1.x, src2.x, _SIDD_UWORD_OPS);
            WriteASetOfData(output, _SIDD_UWORD_OPS);
            dst = function(src1.x, src2.x, _SIDD_SBYTE_OPS);
            WriteASetOfData(output, _SIDD_SBYTE_OPS);
            dst = function(src1.x, src2.x, _SIDD_SWORD_OPS);
            WriteASetOfData(output, _SIDD_SWORD_OPS);
            dst = function(src1.x, src2.x, _SIDD_CMP_RANGES);
            WriteASetOfData(output, _SIDD_CMP_RANGES);
            dst = function(src1.x, src2.x, IMMEDIATE5);
            WriteASetOfData(output, IMMEDIATE5);
            dst = function(src1.x, src2.x, IMMEDIATE6);
            WriteASetOfData(output, IMMEDIATE6);
            dst = function(src1.x, src2.x, IMMEDIATE7);
            WriteASetOfData(output, IMMEDIATE7);
            dst = function(src1.x, src2.x, _SIDD_CMP_EQUAL_EACH);
            WriteASetOfData(output, _SIDD_CMP_EQUAL_EACH);
            dst = function(src1.x, src2.x, IMMEDIATE9);
            WriteASetOfData(output, IMMEDIATE9);
            dst = function(src1.x, src2.x, IMMEDIATE10);
            WriteASetOfData(output, IMMEDIATE10);
            dst = function(src1.x, src2.x, IMMEDIATE11);
            WriteASetOfData(output, IMMEDIATE11);
            dst = function(src1.x, src2.x, _SIDD_CMP_EQUAL_ORDERED);
            WriteASetOfData(output, _SIDD_CMP_EQUAL_ORDERED);
            dst = function(src1.x, src2.x, IMMEDIATE13);
            WriteASetOfData(output, IMMEDIATE13);
            dst = function(src1.x, src2.x, IMMEDIATE14);
            WriteASetOfData(output, IMMEDIATE14);
            dst = function(src1.x, src2.x, IMMEDIATE15);
            WriteASetOfData(output, IMMEDIATE15);
            dst = function(src1.x, src2.x, _SIDD_NEGATIVE_POLARITY);
            WriteASetOfData(output, _SIDD_NEGATIVE_POLARITY);
            dst = function(src1.x, src2.x, IMMEDIATE17);
            WriteASetOfData(output, IMMEDIATE17);
            dst = function(src1.x, src2.x, _SIDD_MASKED_POSITIVE_POLARITY);
            WriteASetOfData(output, _SIDD_MASKED_POSITIVE_POLARITY);
            dst = function(src1.x, src2.x, IMMEDIATE47);
            WriteASetOfData(output, IMMEDIATE47);
            dst = function(src1.x, src2.x, _SIDD_MASKED_NEGATIVE_POLARITY);
            WriteASetOfData(output, _SIDD_MASKED_NEGATIVE_POLARITY);
            dst = function(src1.x, src2.x, IMMEDIATE49);
            WriteASetOfData(output, IMMEDIATE49);
            dst = function(src1.x, src2.x, IMMEDIATE63);
            WriteASetOfData(output, IMMEDIATE63);
            dst = function(src1.x, src2.x, _SIDD_MOST_SIGNIFICANT);
            WriteASetOfData(output, _SIDD_MOST_SIGNIFICANT);
            dst = function(src1.x, src2.x, IMMEDIATE65);
            WriteASetOfData(output, IMMEDIATE65);
        }
    }

    ~AVX2KI_Func_CmpistrX() {}

private:
    int32_t num;
    AVXT src1;
    AVXT src2;
    STR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, TR function(T, T, const int32_t)>
class AVX2KI_Func_Cmpistrm : TemplateCommon {
public:
    AVX2KI_Func_Cmpistrm(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
    }

    void WriteASetOfData(ofstream &output, int imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "imm8:");
        WriteVal(output, imm8);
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
            dst.x = function(src1.x, src2.x, IMMEDIATE_3);
            WriteASetOfData(output, IMMEDIATE_3);
            dst.x = function(src1.x, src2.x, IMMEDIATE_1);
            WriteASetOfData(output, IMMEDIATE_1);
            dst.x = function(src1.x, src2.x, _SIDD_UBYTE_OPS);
            WriteASetOfData(output, _SIDD_UBYTE_OPS);
            dst.x = function(src1.x, src2.x, _SIDD_UWORD_OPS);
            WriteASetOfData(output, _SIDD_UWORD_OPS);
            dst.x = function(src1.x, src2.x, _SIDD_SBYTE_OPS);
            WriteASetOfData(output, _SIDD_SBYTE_OPS);
            dst.x = function(src1.x, src2.x, _SIDD_SWORD_OPS);
            WriteASetOfData(output, _SIDD_SWORD_OPS);
            dst.x = function(src1.x, src2.x, _SIDD_CMP_RANGES);
            WriteASetOfData(output, _SIDD_CMP_RANGES);
            dst.x = function(src1.x, src2.x, IMMEDIATE5);
            WriteASetOfData(output, IMMEDIATE5);
            dst.x = function(src1.x, src2.x, IMMEDIATE6);
            WriteASetOfData(output, IMMEDIATE6);
            dst.x = function(src1.x, src2.x, IMMEDIATE7);
            WriteASetOfData(output, IMMEDIATE7);
            dst.x = function(src1.x, src2.x, _SIDD_CMP_EQUAL_EACH);
            WriteASetOfData(output, _SIDD_CMP_EQUAL_EACH);
            dst.x = function(src1.x, src2.x, IMMEDIATE9);
            WriteASetOfData(output, IMMEDIATE9);
            dst.x = function(src1.x, src2.x, IMMEDIATE10);
            WriteASetOfData(output, IMMEDIATE10);
            dst.x = function(src1.x, src2.x, IMMEDIATE11);
            WriteASetOfData(output, IMMEDIATE11);
            dst.x = function(src1.x, src2.x, _SIDD_CMP_EQUAL_ORDERED);
            WriteASetOfData(output, _SIDD_CMP_EQUAL_ORDERED);
            dst.x = function(src1.x, src2.x, IMMEDIATE13);
            WriteASetOfData(output, IMMEDIATE13);
            dst.x = function(src1.x, src2.x, IMMEDIATE14);
            WriteASetOfData(output, IMMEDIATE14);
            dst.x = function(src1.x, src2.x, IMMEDIATE15);
            WriteASetOfData(output, IMMEDIATE15);
            dst.x = function(src1.x, src2.x, _SIDD_NEGATIVE_POLARITY);
            WriteASetOfData(output, _SIDD_NEGATIVE_POLARITY);
            dst.x = function(src1.x, src2.x, IMMEDIATE17);
            WriteASetOfData(output, IMMEDIATE17);
            dst.x = function(src1.x, src2.x, _SIDD_MASKED_POSITIVE_POLARITY);
            WriteASetOfData(output, _SIDD_MASKED_POSITIVE_POLARITY);
            dst.x = function(src1.x, src2.x, IMMEDIATE47);
            WriteASetOfData(output, IMMEDIATE47);
            dst.x = function(src1.x, src2.x, _SIDD_MASKED_NEGATIVE_POLARITY);
            WriteASetOfData(output, _SIDD_MASKED_NEGATIVE_POLARITY);
            dst.x = function(src1.x, src2.x, IMMEDIATE49);
            WriteASetOfData(output, IMMEDIATE49);
            dst.x = function(src1.x, src2.x, IMMEDIATE63);
            WriteASetOfData(output, IMMEDIATE63);
            dst.x = function(src1.x, src2.x, _SIDD_MOST_SIGNIFICANT);
            WriteASetOfData(output, _SIDD_MOST_SIGNIFICANT);
            dst.x = function(src1.x, src2.x, IMMEDIATE65);
            WriteASetOfData(output, IMMEDIATE65);
        }
    }

    ~AVX2KI_Func_Cmpistrm() {}

private:
    int32_t num;
    AVXT src1;
    AVXT src2;
    AVXTR dst;
};

template <typename TR, typename AVXT, typename T, typename ST, TR function(T, ST, T, ST, const int32_t)>
class AVX2KI_Func_Cmpestri : TemplateCommon {
public:
    AVX2KI_Func_Cmpestri(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, la);
        readOk = readOk && ReadVal(input, lb);
    }

    void WriteASetOfData(ofstream &output, int imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "la:");
        WriteVal(output, la);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "lb:");
        WriteVal(output, lb);
        WritePre(output, "imm8:");
        WriteVal(output, imm8);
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
            dst = function(src1.x, la, src2.x, lb, IMMEDIATE_3);
            WriteASetOfData(output, IMMEDIATE_3);
            dst = function(src1.x, la, src2.x, lb, IMMEDIATE_1);
            WriteASetOfData(output, IMMEDIATE_1);
            dst = function(src1.x, la, src2.x, lb, _SIDD_UBYTE_OPS);
            WriteASetOfData(output, _SIDD_UBYTE_OPS);
            dst = function(src1.x, la, src2.x, lb, _SIDD_UWORD_OPS);
            WriteASetOfData(output, _SIDD_UWORD_OPS);
            dst = function(src1.x, la, src2.x, lb, _SIDD_SBYTE_OPS);
            WriteASetOfData(output, _SIDD_SBYTE_OPS);
            dst = function(src1.x, la, src2.x, lb, _SIDD_SWORD_OPS);
            WriteASetOfData(output, _SIDD_SWORD_OPS);
            dst = function(src1.x, la, src2.x, lb, _SIDD_CMP_RANGES);
            WriteASetOfData(output, _SIDD_CMP_RANGES);
            dst = function(src1.x, la, src2.x, lb, IMMEDIATE5);
            WriteASetOfData(output, IMMEDIATE5);
            dst = function(src1.x, la, src2.x, lb, IMMEDIATE6);
            WriteASetOfData(output, IMMEDIATE6);
            dst = function(src1.x, la, src2.x, lb, IMMEDIATE7);
            WriteASetOfData(output, IMMEDIATE7);
            dst = function(src1.x, la, src2.x, lb, _SIDD_CMP_EQUAL_EACH);
            WriteASetOfData(output, _SIDD_CMP_EQUAL_EACH);
            dst = function(src1.x, la, src2.x, lb, IMMEDIATE9);
            WriteASetOfData(output, IMMEDIATE9);
            dst = function(src1.x, la, src2.x, lb, IMMEDIATE10);
            WriteASetOfData(output, IMMEDIATE10);
            dst = function(src1.x, la, src2.x, lb, IMMEDIATE11);
            WriteASetOfData(output, IMMEDIATE11);
            dst = function(src1.x, la, src2.x, lb, _SIDD_CMP_EQUAL_ORDERED);
            WriteASetOfData(output, _SIDD_CMP_EQUAL_ORDERED);
            dst = function(src1.x, la, src2.x, lb, IMMEDIATE13);
            WriteASetOfData(output, IMMEDIATE13);
            dst = function(src1.x, la, src2.x, lb, IMMEDIATE14);
            WriteASetOfData(output, IMMEDIATE14);
            dst = function(src1.x, la, src2.x, lb, IMMEDIATE15);
            WriteASetOfData(output, IMMEDIATE15);
            dst = function(src1.x, la, src2.x, lb, _SIDD_NEGATIVE_POLARITY);
            WriteASetOfData(output, _SIDD_NEGATIVE_POLARITY);
            dst = function(src1.x, la, src2.x, lb, IMMEDIATE17);
            WriteASetOfData(output, IMMEDIATE17);
            dst = function(src1.x, la, src2.x, lb, _SIDD_MASKED_POSITIVE_POLARITY);
            WriteASetOfData(output, _SIDD_MASKED_POSITIVE_POLARITY);
            dst = function(src1.x, la, src2.x, lb, IMMEDIATE47);
            WriteASetOfData(output, IMMEDIATE47);
            dst = function(src1.x, la, src2.x, lb, _SIDD_MASKED_NEGATIVE_POLARITY);
            WriteASetOfData(output, _SIDD_MASKED_NEGATIVE_POLARITY);
            dst = function(src1.x, la, src2.x, lb, IMMEDIATE49);
            WriteASetOfData(output, IMMEDIATE49);
            dst = function(src1.x, la, src2.x, lb, IMMEDIATE63);
            WriteASetOfData(output, IMMEDIATE63);
            dst = function(src1.x, la, src2.x, lb, _SIDD_MOST_SIGNIFICANT);
            WriteASetOfData(output, _SIDD_MOST_SIGNIFICANT);
            dst = function(src1.x, la, src2.x, lb, IMMEDIATE65);
            WriteASetOfData(output, IMMEDIATE65);
        }
    }

    ~AVX2KI_Func_Cmpestri() {}

private:
    int32_t num;
    AVXT src1;
    AVXT src2;
    ST la;
    ST lb;
    TR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, typename ST, TR function(T, ST, T, ST, const int32_t)>
class AVX2KI_Func_Cmpestrm : TemplateCommon {
public:
    AVX2KI_Func_Cmpestrm(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, la);
        readOk = readOk && ReadVal(input, lb);
    }

    void WriteASetOfData(ofstream &output, int imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "la:");
        WriteVal(output, la);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "lb:");
        WriteVal(output, lb);
        WritePre(output, "imm8:");
        WriteVal(output, imm8);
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
            dst.x = function(src1.x, la, src2.x, lb, IMMEDIATE_3);
            WriteASetOfData(output, IMMEDIATE_3);
            dst.x = function(src1.x, la, src2.x, lb, IMMEDIATE_1);
            WriteASetOfData(output, IMMEDIATE_1);
            dst.x = function(src1.x, la, src2.x, lb, _SIDD_UBYTE_OPS);
            WriteASetOfData(output, _SIDD_UBYTE_OPS);
            dst.x = function(src1.x, la, src2.x, lb, _SIDD_UWORD_OPS);
            WriteASetOfData(output, _SIDD_UWORD_OPS);
            dst.x = function(src1.x, la, src2.x, lb, _SIDD_SBYTE_OPS);
            WriteASetOfData(output, _SIDD_SBYTE_OPS);
            dst.x = function(src1.x, la, src2.x, lb, _SIDD_SWORD_OPS);
            WriteASetOfData(output, _SIDD_SWORD_OPS);
            dst.x = function(src1.x, la, src2.x, lb, _SIDD_CMP_RANGES);
            WriteASetOfData(output, _SIDD_CMP_RANGES);
            dst.x = function(src1.x, la, src2.x, lb, IMMEDIATE5);
            WriteASetOfData(output, IMMEDIATE5);
            dst.x = function(src1.x, la, src2.x, lb, IMMEDIATE6);
            WriteASetOfData(output, IMMEDIATE6);
            dst.x = function(src1.x, la, src2.x, lb, IMMEDIATE7);
            WriteASetOfData(output, IMMEDIATE7);
            dst.x = function(src1.x, la, src2.x, lb, _SIDD_CMP_EQUAL_EACH);
            WriteASetOfData(output, _SIDD_CMP_EQUAL_EACH);
            dst.x = function(src1.x, la, src2.x, lb, IMMEDIATE9);
            WriteASetOfData(output, IMMEDIATE9);
            dst.x = function(src1.x, la, src2.x, lb, IMMEDIATE10);
            WriteASetOfData(output, IMMEDIATE10);
            dst.x = function(src1.x, la, src2.x, lb, IMMEDIATE11);
            WriteASetOfData(output, IMMEDIATE11);
            dst.x = function(src1.x, la, src2.x, lb, _SIDD_CMP_EQUAL_ORDERED);
            WriteASetOfData(output, _SIDD_CMP_EQUAL_ORDERED);
            dst.x = function(src1.x, la, src2.x, lb, IMMEDIATE13);
            WriteASetOfData(output, IMMEDIATE13);
            dst.x = function(src1.x, la, src2.x, lb, IMMEDIATE14);
            WriteASetOfData(output, IMMEDIATE14);
            dst.x = function(src1.x, la, src2.x, lb, IMMEDIATE15);
            WriteASetOfData(output, IMMEDIATE15);
            dst.x = function(src1.x, la, src2.x, lb, _SIDD_NEGATIVE_POLARITY);
            WriteASetOfData(output, _SIDD_NEGATIVE_POLARITY);
            dst.x = function(src1.x, la, src2.x, lb, IMMEDIATE17);
            WriteASetOfData(output, IMMEDIATE17);
            dst.x = function(src1.x, la, src2.x, lb, _SIDD_MASKED_POSITIVE_POLARITY);
            WriteASetOfData(output, _SIDD_MASKED_POSITIVE_POLARITY);
            dst.x = function(src1.x, la, src2.x, lb, IMMEDIATE47);
            WriteASetOfData(output, IMMEDIATE47);
            dst.x = function(src1.x, la, src2.x, lb, _SIDD_MASKED_NEGATIVE_POLARITY);
            WriteASetOfData(output, _SIDD_MASKED_NEGATIVE_POLARITY);
            dst.x = function(src1.x, la, src2.x, lb, IMMEDIATE49);
            WriteASetOfData(output, IMMEDIATE49);
            dst.x = function(src1.x, la, src2.x, lb, IMMEDIATE63);
            WriteASetOfData(output, IMMEDIATE63);
            dst.x = function(src1.x, la, src2.x, lb, _SIDD_MOST_SIGNIFICANT);
            WriteASetOfData(output, _SIDD_MOST_SIGNIFICANT);
            dst.x = function(src1.x, la, src2.x, lb, IMMEDIATE65);
            WriteASetOfData(output, IMMEDIATE65);
        }
    }

    ~AVX2KI_Func_Cmpestrm() {}

private:
    int32_t num;
    AVXT src1;
    AVXT src2;
    ST la;
    ST lb;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename ST1, typename ST2, typename ST3, typename ST4, typename ST5,
    typename ST6, typename ST7, typename ST8, TR function(ST1, ST2, ST3, ST4, ST5, ST6, ST7, ST8)>
class AVX2KI_Func_TNineInEightSEightOutOne : TemplateCommon {
public:
    AVX2KI_Func_TNineInEightSEightOutOne(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, s1);
        readOk = readOk && ReadVal(input, s2);
        readOk = readOk && ReadVal(input, s3);
        readOk = readOk && ReadVal(input, s4);
        readOk = readOk && ReadVal(input, s5);
        readOk = readOk && ReadVal(input, s6);
        readOk = readOk && ReadVal(input, s7);
        readOk = readOk && ReadVal(input, s8);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "s1:");
        WriteVal(output, s1);
        WritePre(output, "s2:");
        WriteVal(output, s2);
        WritePre(output, "s3:");
        WriteVal(output, s3);
        WritePre(output, "s4:");
        WriteVal(output, s4);
        WritePre(output, "s5:");
        WriteVal(output, s5);
        WritePre(output, "s6:");
        WriteVal(output, s6);
        WritePre(output, "s7:");
        WriteVal(output, s7);
        WritePre(output, "s8:");
        WriteVal(output, s8);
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
            dst.x = function(s1, s2, s3, s4, s5, s6, s7, s8);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TNineInEightSEightOutOne() {}

private:
    int32_t num;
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
class AVX2KI_Func_TSeventeenInSixteenSSixteenOutOne : TemplateCommon {
public:
    AVX2KI_Func_TSeventeenInSixteenSSixteenOutOne(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, s1);
        readOk = readOk && ReadVal(input, s2);
        readOk = readOk && ReadVal(input, s3);
        readOk = readOk && ReadVal(input, s4);
        readOk = readOk && ReadVal(input, s5);
        readOk = readOk && ReadVal(input, s6);
        readOk = readOk && ReadVal(input, s7);
        readOk = readOk && ReadVal(input, s8);
        readOk = readOk && ReadVal(input, s9);
        readOk = readOk && ReadVal(input, s10);
        readOk = readOk && ReadVal(input, s11);
        readOk = readOk && ReadVal(input, s12);
        readOk = readOk && ReadVal(input, s13);
        readOk = readOk && ReadVal(input, s14);
        readOk = readOk && ReadVal(input, s15);
        readOk = readOk && ReadVal(input, s16);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "s1:");
        WriteVal(output, s1);
        WritePre(output, "s2:");
        WriteVal(output, s2);
        WritePre(output, "s3:");
        WriteVal(output, s3);
        WritePre(output, "s4:");
        WriteVal(output, s4);
        WritePre(output, "s5:");
        WriteVal(output, s5);
        WritePre(output, "s6:");
        WriteVal(output, s6);
        WritePre(output, "s7:");
        WriteVal(output, s7);
        WritePre(output, "s8:");
        WriteVal(output, s8);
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
            dst.x = function(s1, s2, s3, s4, s5, s6, s7, s8, s9, s10, s11, s12, s13, s14, s15, s16);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TSeventeenInSixteenSSixteenOutOne() {}

private:
    int32_t num;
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

template <typename STR, typename AVXT1, typename T1, typename STmask, STR function(STmask, T1, int)>
class AVX2KI_Func_TThreeInFourSOneIOneOutSOne : TemplateCommon {
public:
    AVX2KI_Func_TThreeInFourSOneIOneOutSOne(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, mask);
    }

    void WriteASetOfData(ofstream &output, const int imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "mask:");
        WriteVal(output, mask);
        WritePre(output, "imm8:");
        WriteVal(output, imm8);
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
            dst = function(mask, src1.x, IMMEDIATE0);
            WriteASetOfData(output, IMMEDIATE0);
            dst = function(mask, src1.x, IMMEDIATE1);
            WriteASetOfData(output, IMMEDIATE1);
            dst = function(mask, src1.x, IMMEDIATE2);
            WriteASetOfData(output, IMMEDIATE2);
            dst = function(mask, src1.x, IMMEDIATE3);
            WriteASetOfData(output, IMMEDIATE3);
            dst = function(mask, src1.x, IMMEDIATE4);
            WriteASetOfData(output, IMMEDIATE4);
            dst = function(mask, src1.x, IMMEDIATE5);
            WriteASetOfData(output, IMMEDIATE5);
            dst = function(mask, src1.x, IMMEDIATE6);
            WriteASetOfData(output, IMMEDIATE6);
            dst = function(mask, src1.x, IMMEDIATE7);
            WriteASetOfData(output, IMMEDIATE7);
            dst = function(mask, src1.x, IMMEDIATE8);
            WriteASetOfData(output, IMMEDIATE8);
            dst = function(mask, src1.x, IMMEDIATE9);
            WriteASetOfData(output, IMMEDIATE9);
            dst = function(mask, src1.x, IMMEDIATE10);
            WriteASetOfData(output, IMMEDIATE10);
            dst = function(mask, src1.x, IMMEDIATE11);
            WriteASetOfData(output, IMMEDIATE11);
            dst = function(mask, src1.x, IMMEDIATE12);
            WriteASetOfData(output, IMMEDIATE12);
            dst = function(mask, src1.x, IMMEDIATE13);
            WriteASetOfData(output, IMMEDIATE13);
            dst = function(mask, src1.x, IMMEDIATE14);
            WriteASetOfData(output, IMMEDIATE14);
            dst = function(mask, src1.x, IMMEDIATE15);
            WriteASetOfData(output, IMMEDIATE15);
            dst = function(mask, src1.x, IMMEDIATE16);
            WriteASetOfData(output, IMMEDIATE16);
            dst = function(mask, src1.x, IMMEDIATE47);
            WriteASetOfData(output, IMMEDIATE47);
            dst = function(mask, src1.x, IMMEDIATE48);
            WriteASetOfData(output, IMMEDIATE48);
            dst = function(mask, src1.x, IMMEDIATE63);
            WriteASetOfData(output, IMMEDIATE63);
            dst = function(mask, src1.x, IMMEDIATE64);
            WriteASetOfData(output, IMMEDIATE64);
        }
    }

    ~AVX2KI_Func_TThreeInFourSOneIOneOutSOne() {}

private:
    int32_t num;
    STR dst;
    AVXT1 src1;
    STmask mask;
};

//  MEMT：指针数据在函数里实际使用的类型
//  PointT：入参里指针的类型(可能是void, 也可能是int或者其它)
template <typename AVXTR, typename TR, typename AVXTsrc, typename Tsrc, typename AVXTidx, typename Tidx,
    typename STmask, typename MEMT, typename PointT, TR function(Tsrc, STmask, Tidx, PointT const *, int)>
class AVX2KI_Func_MaskGather0 : TemplateCommon {
public:
    AVX2KI_Func_MaskGather0(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
        if (std::is_same<float, MEMT>::value) {
            memAddr = (MEMT *)g_testdataPs;
        } else if (std::is_same<double, MEMT>::value) {
            memAddr = (MEMT *)g_testdataPd;
        } else {
            memAddr = (MEMT *)g_testdataInt;
        }
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src);
        readOk = readOk && ReadVal(input, vindex);
        readOk = readOk && ReadVal(input, mask);
    }

    void WriteASetOfData(ofstream &output, const int scale)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src);
        WritePre(output, "vindex:");
        WriteVal(output, vindex);
        WritePre(output, "mask:");
        WriteVal(output, mask);
        WritePre(output, "scale:");
        WriteVal(output, scale);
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
            dst.x = function(src.x, mask, vindex.x, memAddr, IMMEDIATE1);
            WriteASetOfData(output, IMMEDIATE1);
            dst.x = function(src.x, mask, vindex.x, memAddr, IMMEDIATE2);
            WriteASetOfData(output, IMMEDIATE2);
            dst.x = function(src.x, mask, vindex.x, memAddr, IMMEDIATE4);
            WriteASetOfData(output, IMMEDIATE4);
            dst.x = function(src.x, mask, vindex.x, memAddr, IMMEDIATE8);
            WriteASetOfData(output, IMMEDIATE8);
        }
    }

    ~AVX2KI_Func_MaskGather0() {}

private:
    int32_t num;
    AVXTsrc src;
    AVXTidx vindex;
    STmask mask;
    AVXTR dst;
    MEMT *memAddr;
};

//  MEMT：指针数据在函数里实际使用的类型
//  PointT：入参里指针的类型(可能是void, 也可能是int或者其它)
template <typename AVXTR, typename TR, typename AVXTsrc, typename Tsrc, typename AVXTidx, typename Tidx,
    typename AVXTmask, typename Tmask, typename MEMT, typename PointT,
    TR function(Tsrc, PointT const *, Tidx, Tmask, int)>
class AVX2KI_Func_MaskGather1 : TemplateCommon {
public:
    AVX2KI_Func_MaskGather1(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
        if (std::is_same<float, MEMT>::value) {
            memAddr = (MEMT *)g_testdataPs;
        } else if (std::is_same<double, MEMT>::value) {
            memAddr = (MEMT *)g_testdataPd;
        } else {
            memAddr = (MEMT *)g_testdataInt;
        }
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src);
        readOk = readOk && ReadVal(input, vindex);
        readOk = readOk && ReadVal(input, mask);
    }

    void WriteASetOfData(ofstream &output, const int scale)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src);
        WritePre(output, "vindex:");
        WriteVal(output, vindex);
        WritePre(output, "mask:");
        WriteVal(output, mask);
        WritePre(output, "scale:");
        WriteVal(output, scale);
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
            dst.x = function(src.x, memAddr, vindex.x, mask.x, IMMEDIATE1);
            WriteASetOfData(output, IMMEDIATE1);
            dst.x = function(src.x, memAddr, vindex.x, mask.x, IMMEDIATE2);
            WriteASetOfData(output, IMMEDIATE2);
            dst.x = function(src.x, memAddr, vindex.x, mask.x, IMMEDIATE4);
            WriteASetOfData(output, IMMEDIATE4);
            dst.x = function(src.x, memAddr, vindex.x, mask.x, IMMEDIATE8);
            WriteASetOfData(output, IMMEDIATE8);
        }
    }

    ~AVX2KI_Func_MaskGather1() {}

private:
    int32_t num;
    AVXTsrc src;
    AVXTidx vindex;
    AVXTmask mask;
    AVXTR dst;
    MEMT *memAddr;
};

//  MEMT：指针数据在函数里实际使用的类型
//  PointT：入参里指针的类型(可能是void, 也可能是int或者其它)
//  Tconv: 入参里的枚举类型(注意区分arm & x86, arm端填枚举类, x86端一律填unsinged int)
template <typename AVXTR, typename TR, typename AVXTsrc, typename Tsrc, typename AVXTidx, typename Tidx,
    typename STmask, typename MEMT, typename PointT, typename Tconv,
    TR function(Tsrc, STmask, Tidx, PointT const *, Tconv, int, int)>
class AVX2KI_Func_MaskExtGather0 : TemplateCommon {
public:
    AVX2KI_Func_MaskExtGather0(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
        if (std::is_same<float, MEMT>::value) {
            memAddr = (MEMT *)g_testdataPs;
        } else if (std::is_same<double, MEMT>::value) {
            memAddr = (MEMT *)g_testdataPd;
        } else {
            memAddr = (MEMT *)g_testdataInt;
        }
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src);
        readOk = readOk && ReadVal(input, vindex);
        readOk = readOk && ReadVal(input, mask);
    }

    void WriteASetOfData(ofstream &output, const int scale)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src);
        WritePre(output, "vindex:");
        WriteVal(output, vindex);
        WritePre(output, "mask:");
        WriteVal(output, mask);
        WritePre(output, "scale:");
        WriteVal(output, scale);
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
            dst.x = function(src.x, mask, vindex.x, memAddr, (Tconv)0x0, IMMEDIATE1, 0x0);
            WriteASetOfData(output, IMMEDIATE1);
            dst.x = function(src.x, mask, vindex.x, memAddr, (Tconv)0x0, IMMEDIATE2, 0x0);
            WriteASetOfData(output, IMMEDIATE2);
            dst.x = function(src.x, mask, vindex.x, memAddr, (Tconv)0x0, IMMEDIATE4, 0x0);
            WriteASetOfData(output, IMMEDIATE4);
            dst.x = function(src.x, mask, vindex.x, memAddr, (Tconv)0x0, IMMEDIATE8, 0x0);
            WriteASetOfData(output, IMMEDIATE8);
        }
    }

    ~AVX2KI_Func_MaskExtGather0() {}

private:
    int32_t num;
    AVXTsrc src;
    AVXTidx vindex;
    STmask mask;
    AVXTR dst;
    MEMT *memAddr;
};

//  MEMT：指针数据在函数里实际使用的类型
//  PointT：入参里指针的类型(可能是void, 也可能是int或者其它)
template <typename AVXTR, typename TR, typename AVXTidx, typename Tidx, typename MEMT, typename PointT,
    TR function(PointT const *, Tidx, int)>
class AVX2KI_Func_Gather0 : TemplateCommon {
public:
    AVX2KI_Func_Gather0(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
        if (std::is_same<float, MEMT>::value) {
            memAddr = (MEMT *)g_testdataPs;
        } else if (std::is_same<double, MEMT>::value) {
            memAddr = (MEMT *)g_testdataPd;
        } else {
            memAddr = (MEMT *)g_testdataInt;
        }
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, vindex);
    }

    void WriteASetOfData(ofstream &output, const int scale)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "vindex:");
        WriteVal(output, vindex);
        WritePre(output, "scale:");
        WriteVal(output, scale);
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
            dst.x = function(memAddr, vindex.x, IMMEDIATE1);
            WriteASetOfData(output, IMMEDIATE1);
            dst.x = function(memAddr, vindex.x, IMMEDIATE2);
            WriteASetOfData(output, IMMEDIATE2);
            dst.x = function(memAddr, vindex.x, IMMEDIATE4);
            WriteASetOfData(output, IMMEDIATE4);
            dst.x = function(memAddr, vindex.x, IMMEDIATE8);
            WriteASetOfData(output, IMMEDIATE8);
        }
    }

    ~AVX2KI_Func_Gather0() {}

private:
    int32_t num;
    AVXTidx vindex;
    AVXTR dst;
    MEMT *memAddr;
};

//  MEMT：指针数据在函数里实际使用的类型
//  PointT：入参里指针的类型(可能是void, 也可能是int或者其它)
template <typename AVXTR, typename TR, typename AVXTidx, typename Tidx, typename MEMT, typename PointT,
    TR function(Tidx, PointT const *, int)>
class AVX2KI_Func_Gather1 : TemplateCommon {
public:
    AVX2KI_Func_Gather1(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
        if (std::is_same<float, MEMT>::value) {
            memAddr = (MEMT *)g_testdataPs;
        } else if (std::is_same<double, MEMT>::value) {
            memAddr = (MEMT *)g_testdataPd;
        } else {
            memAddr = (MEMT *)g_testdataInt;
        }
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, vindex);
    }

    void WriteASetOfData(ofstream &output, const int scale)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "vindex:");
        WriteVal(output, vindex);
        WritePre(output, "scale:");
        WriteVal(output, scale);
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
            dst.x = function(vindex.x, memAddr, IMMEDIATE1);
            WriteASetOfData(output, IMMEDIATE1);
            dst.x = function(vindex.x, memAddr, IMMEDIATE2);
            WriteASetOfData(output, IMMEDIATE2);
            dst.x = function(vindex.x, memAddr, IMMEDIATE4);
            WriteASetOfData(output, IMMEDIATE4);
            dst.x = function(vindex.x, memAddr, IMMEDIATE8);
            WriteASetOfData(output, IMMEDIATE8);
        }
    }

    ~AVX2KI_Func_Gather1() {}

private:
    int32_t num;
    AVXTidx vindex;
    AVXTR dst;
    MEMT *memAddr;
};

//  MEMT：指针数据在函数里实际使用的类型
//  PointT：入参里指针的类型(可能是void, 也可能是int或者其它)
//  Tconv: 入参里的枚举类型(注意区分arm & x86, arm端填枚举类, x86端一律填unsinged int)
template <typename AVXTR, typename TR, typename AVXTidx, typename Tidx, typename MEMT, typename PointT, typename Tconv,
    TR function(Tidx, PointT const *, Tconv, int, int)>
class AVX2KI_Func_ExtGather0 : TemplateCommon {
public:
    AVX2KI_Func_ExtGather0(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
        if (std::is_same<float, MEMT>::value) {
            memAddr = (MEMT *)g_testdataPs;
        } else if (std::is_same<double, MEMT>::value) {
            memAddr = (MEMT *)g_testdataPd;
        } else {
            memAddr = (MEMT *)g_testdataInt;
        }
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, vindex);
    }

    void WriteASetOfData(ofstream &output, const int scale)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "vindex:");
        WriteVal(output, vindex);
        WritePre(output, "scale:");
        WriteVal(output, scale);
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
            dst.x = function(vindex.x, memAddr, (Tconv)0x0, IMMEDIATE1, 0x0);
            WriteASetOfData(output, IMMEDIATE1);
            dst.x = function(vindex.x, memAddr, (Tconv)0x0, IMMEDIATE2, 0x0);
            WriteASetOfData(output, IMMEDIATE2);
            dst.x = function(vindex.x, memAddr, (Tconv)0x0, IMMEDIATE4, 0x0);
            WriteASetOfData(output, IMMEDIATE4);
            dst.x = function(vindex.x, memAddr, (Tconv)0x0, IMMEDIATE8, 0x0);
            WriteASetOfData(output, IMMEDIATE8);
        }
    }

    ~AVX2KI_Func_ExtGather0() {}

private:
    int32_t num;
    AVXTidx vindex;
    AVXTR dst;
    MEMT *memAddr;
};

//  MEMT：指针数据在函数里实际使用的类型
template <typename AVXTidx, typename Tidx, typename AVXTa, typename Ta, typename MEMT,
    void function(void *, Tidx, Ta, int)>
class AVX2KI_Func_Scatter0 : TemplateCommon {
public:
    AVX2KI_Func_Scatter0(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
        All_AVX2KI_Malloc(SCATTER_DATA_MAXLEN, scatterData);
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, vindex);
        readOk = readOk && ReadVal(input, a);
    }

    void WriteASetOfData(ofstream &output, const int scale)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "vindex:");
        WriteVal(output, vindex);
        WritePre(output, "a:");
        WriteVal(output, a);
        WritePre(output, "scale:");
        WriteVal(output, scale);
        WritePre(output, "output:");
        WriteArray(output, scatterData, SCATTER_DATA_MAXLEN);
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
            memset(scatterData, 0, SCATTER_DATA_MAXLEN * sizeof(MEMT));
            function(scatterData, vindex.x, a.x, IMMEDIATE1);
            WriteASetOfData(output, IMMEDIATE1);
            memset(scatterData, 0, SCATTER_DATA_MAXLEN * sizeof(MEMT));
            function(scatterData, vindex.x, a.x, IMMEDIATE2);
            WriteASetOfData(output, IMMEDIATE2);
            memset(scatterData, 0, SCATTER_DATA_MAXLEN * sizeof(MEMT));
            function(scatterData, vindex.x, a.x, IMMEDIATE4);
            WriteASetOfData(output, IMMEDIATE4);
            memset(scatterData, 0, SCATTER_DATA_MAXLEN * sizeof(MEMT));
            function(scatterData, vindex.x, a.x, IMMEDIATE8);
            WriteASetOfData(output, IMMEDIATE8);
        }
    }

    ~AVX2KI_Func_Scatter0()
    {
        Free_All_AVX2KI_Malloc(scatterData);
    }

private:
    int32_t num;
    AVXTidx vindex;
    AVXTa a;
    MEMT *scatterData;
};

//  MEMT：指针数据在函数里实际使用的类型
template <typename AVXTidx, typename Tidx, typename AVXTa, typename Ta, typename STmask, typename MEMT,
    void function(void *, STmask, Tidx, Ta, int)>
class AVX2KI_Func_MaskScatter0 : TemplateCommon {
public:
    AVX2KI_Func_MaskScatter0(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
        All_AVX2KI_Malloc(SCATTER_DATA_MAXLEN, scatterData);
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, vindex);
        readOk = readOk && ReadVal(input, a);
        readOk = readOk && ReadVal(input, mask);
    }

    void WriteASetOfData(ofstream &output, const int scale)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "vindex:");
        WriteVal(output, vindex);
        WritePre(output, "a:");
        WriteVal(output, a);
        WritePre(output, "mask:");
        WriteVal(output, mask);
        WritePre(output, "scale:");
        WriteVal(output, scale);
        WritePre(output, "output:");
        WriteArray(output, scatterData, SCATTER_DATA_MAXLEN);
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
            memset(scatterData, 0, SCATTER_DATA_MAXLEN * sizeof(MEMT));
            function(scatterData, mask, vindex.x, a.x, IMMEDIATE1);
            WriteASetOfData(output, IMMEDIATE1);
            memset(scatterData, 0, SCATTER_DATA_MAXLEN * sizeof(MEMT));
            function(scatterData, mask, vindex.x, a.x, IMMEDIATE2);
            WriteASetOfData(output, IMMEDIATE2);
            memset(scatterData, 0, SCATTER_DATA_MAXLEN * sizeof(MEMT));
            function(scatterData, mask, vindex.x, a.x, IMMEDIATE4);
            WriteASetOfData(output, IMMEDIATE4);
            memset(scatterData, 0, SCATTER_DATA_MAXLEN * sizeof(MEMT));
            function(scatterData, mask, vindex.x, a.x, IMMEDIATE8);
            WriteASetOfData(output, IMMEDIATE8);
        }
    }

    ~AVX2KI_Func_MaskScatter0()
    {
        Free_All_AVX2KI_Malloc(scatterData);
    }

private:
    int32_t num;
    AVXTidx vindex;
    AVXTa a;
    STmask mask;
    MEMT *scatterData;
};

//  MEMT：指针数据在函数里实际使用的类型
//  Tconv: 入参里的枚举类型(注意区分arm & x86, arm端填枚举类, x86端一律填unsinged int)
template <typename AVXTidx, typename Tidx, typename AVXTa, typename Ta, typename MEMT, typename PointT, typename Tconv,
    void function(PointT, Tidx, Ta, Tconv, int, int)>
class AVX2KI_Func_ExtScatter0 : TemplateCommon {
public:
    AVX2KI_Func_ExtScatter0(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
        All_AVX2KI_Malloc(SCATTER_DATA_MAXLEN, scatterData);
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, vindex);
        readOk = readOk && ReadVal(input, a);
    }

    void WriteASetOfData(ofstream &output, const int scale)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "vindex:");
        WriteVal(output, vindex);
        WritePre(output, "a:");
        WriteVal(output, a);
        WritePre(output, "scale:");
        WriteVal(output, scale);
        WritePre(output, "output:");
        WriteArray(output, scatterData, SCATTER_DATA_MAXLEN);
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
            memset(scatterData, 0, SCATTER_DATA_MAXLEN * sizeof(MEMT));
            function(scatterData, vindex.x, a.x, (Tconv)0x0, IMMEDIATE1, 0x0);
            WriteASetOfData(output, IMMEDIATE1);
            memset(scatterData, 0, SCATTER_DATA_MAXLEN * sizeof(MEMT));
            function(scatterData, vindex.x, a.x, (Tconv)0x0, IMMEDIATE2, 0x0);
            WriteASetOfData(output, IMMEDIATE2);
            memset(scatterData, 0, SCATTER_DATA_MAXLEN * sizeof(MEMT));
            function(scatterData, vindex.x, a.x, (Tconv)0x0, IMMEDIATE4, 0x0);
            WriteASetOfData(output, IMMEDIATE4);
            memset(scatterData, 0, SCATTER_DATA_MAXLEN * sizeof(MEMT));
            function(scatterData, vindex.x, a.x, (Tconv)0x0, IMMEDIATE8, 0x0);
            WriteASetOfData(output, IMMEDIATE8);
        }
    }

    ~AVX2KI_Func_ExtScatter0()
    {
        Free_All_AVX2KI_Malloc(scatterData);
    }

private:
    int32_t num;
    AVXTidx vindex;
    AVXTa a;
    MEMT *scatterData;
};

//  MEMT：指针数据在函数里实际使用的类型
//  Tconv: 入参里的枚举类型(注意区分arm & x86, arm端填枚举类, x86端一律填unsinged int)
template <typename AVXTidx, typename Tidx, typename AVXTa, typename Ta, typename STmask, typename MEMT, typename PointT,
    typename Tconv, void function(PointT, STmask, Tidx, Ta, Tconv, int, int)>
class AVX2KI_Func_MaskExtScatter0 : TemplateCommon {
public:
    AVX2KI_Func_MaskExtScatter0(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
        All_AVX2KI_Malloc(SCATTER_DATA_MAXLEN, scatterData);
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, vindex);
        readOk = readOk && ReadVal(input, a);
        readOk = readOk && ReadVal(input, mask);
    }

    void WriteASetOfData(ofstream &output, const int scale)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "vindex:");
        WriteVal(output, vindex);
        WritePre(output, "a:");
        WriteVal(output, a);
        WritePre(output, "mask:");
        WriteVal(output, mask);
        WritePre(output, "scale:");
        WriteVal(output, scale);
        WritePre(output, "output:");
        WriteArray(output, scatterData, SCATTER_DATA_MAXLEN);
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
            memset(scatterData, 0, SCATTER_DATA_MAXLEN * sizeof(MEMT));
            function(scatterData, mask, vindex.x, a.x, (Tconv)0x0, IMMEDIATE1, 0x0);
            WriteASetOfData(output, IMMEDIATE1);
            memset(scatterData, 0, SCATTER_DATA_MAXLEN * sizeof(MEMT));
            function(scatterData, mask, vindex.x, a.x, (Tconv)0x0, IMMEDIATE2, 0x0);
            WriteASetOfData(output, IMMEDIATE2);
            memset(scatterData, 0, SCATTER_DATA_MAXLEN * sizeof(MEMT));
            function(scatterData, mask, vindex.x, a.x, (Tconv)0x0, IMMEDIATE4, 0x0);
            WriteASetOfData(output, IMMEDIATE4);
            memset(scatterData, 0, SCATTER_DATA_MAXLEN * sizeof(MEMT));
            function(scatterData, mask, vindex.x, a.x, (Tconv)0x0, IMMEDIATE8, 0x0);
            WriteASetOfData(output, IMMEDIATE8);
        }
    }

    ~AVX2KI_Func_MaskExtScatter0()
    {
        Free_All_AVX2KI_Malloc(scatterData);
    }

private:
    int32_t num;
    AVXTidx vindex;
    AVXTa a;
    STmask mask;
    MEMT *scatterData;
};

//  sae只接受_MM_FROUND_NO_EXC入参
template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2,
    TR function(T1, T2, int, int)>
class AVX2KI_Func_TThreeInFourITwoOutOne_ImmSae : TemplateCommon {
public:
    AVX2KI_Func_TThreeInFourITwoOutOne_ImmSae(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
    }

    void WriteASetOfData(ofstream &output, const int imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "imm8:");
        WriteVal(output, imm8);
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
            dst.x = function(src1.x, src2.x, IMMEDIATE0, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE0);
            dst.x = function(src1.x, src2.x, IMMEDIATE1, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE1);
            dst.x = function(src1.x, src2.x, IMMEDIATE2, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE2);
            dst.x = function(src1.x, src2.x, IMMEDIATE3, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE3);
            dst.x = function(src1.x, src2.x, IMMEDIATE4, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE4);
            dst.x = function(src1.x, src2.x, IMMEDIATE5, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE5);
            dst.x = function(src1.x, src2.x, IMMEDIATE6, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE6);
            dst.x = function(src1.x, src2.x, IMMEDIATE7, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE7);
            dst.x = function(src1.x, src2.x, IMMEDIATE8, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE8);
            dst.x = function(src1.x, src2.x, IMMEDIATE9, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE9);
            dst.x = function(src1.x, src2.x, IMMEDIATE10, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE10);
            dst.x = function(src1.x, src2.x, IMMEDIATE11, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE11);
            dst.x = function(src1.x, src2.x, IMMEDIATE12, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE12);
            dst.x = function(src1.x, src2.x, IMMEDIATE13, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE13);
            dst.x = function(src1.x, src2.x, IMMEDIATE14, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE14);
            dst.x = function(src1.x, src2.x, IMMEDIATE15, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE15);
            dst.x = function(src1.x, src2.x, IMMEDIATE16, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE16);
            dst.x = function(src1.x, src2.x, IMMEDIATE47, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE47);
            dst.x = function(src1.x, src2.x, IMMEDIATE48, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE48);
            dst.x = function(src1.x, src2.x, IMMEDIATE63, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE63);
            dst.x = function(src1.x, src2.x, IMMEDIATE64, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE64);
        }
    }

    ~AVX2KI_Func_TThreeInFourITwoOutOne_ImmSae() {}

private:
    int32_t num;
    AVXTR dst;
    AVXT1 src1;
    AVXT2 src2;
};

//  sae只接受_MM_FROUND_NO_EXC入参
template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename STmask, TR function(STmask, T1, int, int)>
class AVX2KI_Func_TThreeInFourSOneITwoOutOne_ImmSae : TemplateCommon {
public:
    AVX2KI_Func_TThreeInFourSOneITwoOutOne_ImmSae(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, mask);
    }

    void WriteASetOfData(ofstream &output, const int imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "mask:");
        WriteVal(output, mask);
        WritePre(output, "imm8:");
        WriteVal(output, imm8);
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
            dst.x = function(mask, src1.x, IMMEDIATE0, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE0);
            dst.x = function(mask, src1.x, IMMEDIATE1, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE1);
            dst.x = function(mask, src1.x, IMMEDIATE2, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE2);
            dst.x = function(mask, src1.x, IMMEDIATE3, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE3);
            dst.x = function(mask, src1.x, IMMEDIATE4, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE4);
            dst.x = function(mask, src1.x, IMMEDIATE5, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE5);
            dst.x = function(mask, src1.x, IMMEDIATE6, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE6);
            dst.x = function(mask, src1.x, IMMEDIATE7, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE7);
            dst.x = function(mask, src1.x, IMMEDIATE8, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE8);
            dst.x = function(mask, src1.x, IMMEDIATE9, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE9);
            dst.x = function(mask, src1.x, IMMEDIATE10, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE10);
            dst.x = function(mask, src1.x, IMMEDIATE11, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE11);
            dst.x = function(mask, src1.x, IMMEDIATE12, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE12);
            dst.x = function(mask, src1.x, IMMEDIATE13, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE13);
            dst.x = function(mask, src1.x, IMMEDIATE14, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE14);
            dst.x = function(mask, src1.x, IMMEDIATE15, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE15);
            dst.x = function(mask, src1.x, IMMEDIATE16, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE16);
            dst.x = function(mask, src1.x, IMMEDIATE47, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE47);
            dst.x = function(mask, src1.x, IMMEDIATE48, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE48);
            dst.x = function(mask, src1.x, IMMEDIATE63, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE63);
            dst.x = function(mask, src1.x, IMMEDIATE64, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE64);
        }
    }

    ~AVX2KI_Func_TThreeInFourSOneITwoOutOne_ImmSae() {}

private:
    int32_t num;
    AVXTR dst;
    AVXT1 src1;
    STmask mask;
};

//  sae只接受_MM_FROUND_NO_EXC入参
template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3,
    typename T3, typename STmask, TR function(T1, STmask, T2, T3, int, int)>
class AVX2KI_Func_TFiveInSixSOneITwoOutOne_ImmSae : TemplateCommon {
public:
    AVX2KI_Func_TFiveInSixSOneITwoOutOne_ImmSae(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, src3);
        readOk = readOk && ReadVal(input, mask);
    }

    void WriteASetOfData(ofstream &output, const int imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "src3:");
        WriteVal(output, src3);
        WritePre(output, "mask:");
        WriteVal(output, mask);
        WritePre(output, "imm8:");
        WriteVal(output, imm8);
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
            dst.x = function(src1.x, mask, src2.x, src3.x, IMMEDIATE0, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE0);
            dst.x = function(src1.x, mask, src2.x, src3.x, IMMEDIATE1, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE1);
            dst.x = function(src1.x, mask, src2.x, src3.x, IMMEDIATE2, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE2);
            dst.x = function(src1.x, mask, src2.x, src3.x, IMMEDIATE3, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE3);
            dst.x = function(src1.x, mask, src2.x, src3.x, IMMEDIATE4, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE4);
            dst.x = function(src1.x, mask, src2.x, src3.x, IMMEDIATE5, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE5);
            dst.x = function(src1.x, mask, src2.x, src3.x, IMMEDIATE6, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE6);
            dst.x = function(src1.x, mask, src2.x, src3.x, IMMEDIATE7, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE7);
            dst.x = function(src1.x, mask, src2.x, src3.x, IMMEDIATE8, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE8);
            dst.x = function(src1.x, mask, src2.x, src3.x, IMMEDIATE9, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE9);
            dst.x = function(src1.x, mask, src2.x, src3.x, IMMEDIATE10, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE10);
            dst.x = function(src1.x, mask, src2.x, src3.x, IMMEDIATE11, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE11);
            dst.x = function(src1.x, mask, src2.x, src3.x, IMMEDIATE12, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE12);
            dst.x = function(src1.x, mask, src2.x, src3.x, IMMEDIATE13, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE13);
            dst.x = function(src1.x, mask, src2.x, src3.x, IMMEDIATE14, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE14);
            dst.x = function(src1.x, mask, src2.x, src3.x, IMMEDIATE15, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE15);
            dst.x = function(src1.x, mask, src2.x, src3.x, IMMEDIATE16, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE16);
            dst.x = function(src1.x, mask, src2.x, src3.x, IMMEDIATE17, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE17);
            dst.x = function(src1.x, mask, src2.x, src3.x, IMMEDIATE47, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE47);
            dst.x = function(src1.x, mask, src2.x, src3.x, IMMEDIATE48, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE48);
            dst.x = function(src1.x, mask, src2.x, src3.x, IMMEDIATE49, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE49);
            dst.x = function(src1.x, mask, src2.x, src3.x, IMMEDIATE63, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE63);
            dst.x = function(src1.x, mask, src2.x, src3.x, IMMEDIATE64, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE64);
            dst.x = function(src1.x, mask, src2.x, src3.x, IMMEDIATE65, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE65);
        }
    }

    ~AVX2KI_Func_TFiveInSixSOneITwoOutOne_ImmSae() {}

private:
    int32_t num;
    AVXTR dst;
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    STmask mask;
};

//  sae只接受_MM_FROUND_NO_EXC入参
template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3,
    typename T3, typename STmask, TR function(STmask, T1, T2, T3, int, int)>
class AVX2KI_Func_TFiveInSixSOneITwoOutOne1_ImmSae : TemplateCommon {
public:
    AVX2KI_Func_TFiveInSixSOneITwoOutOne1_ImmSae(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, src3);
        readOk = readOk && ReadVal(input, mask);
    }

    void WriteASetOfData(ofstream &output, const int imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "src3:");
        WriteVal(output, src3);
        WritePre(output, "scalar:");
        WriteVal(output, mask);
        WritePre(output, "imm8:");
        WriteVal(output, imm8);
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
            dst.x = function(mask, src1.x, src2.x, src3.x, IMMEDIATE_3, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE_3);
            dst.x = function(mask, src1.x, src2.x, src3.x, IMMEDIATE_1, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE_1);
            dst.x = function(mask, src1.x, src2.x, src3.x, IMMEDIATE0, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE0);
            dst.x = function(mask, src1.x, src2.x, src3.x, IMMEDIATE1, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE1);
            dst.x = function(mask, src1.x, src2.x, src3.x, IMMEDIATE2, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE2);
            dst.x = function(mask, src1.x, src2.x, src3.x, IMMEDIATE3, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE3);
            dst.x = function(mask, src1.x, src2.x, src3.x, IMMEDIATE4, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE4);
            dst.x = function(mask, src1.x, src2.x, src3.x, IMMEDIATE5, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE5);
            dst.x = function(mask, src1.x, src2.x, src3.x, IMMEDIATE6, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE6);
            dst.x = function(mask, src1.x, src2.x, src3.x, IMMEDIATE7, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE7);
            dst.x = function(mask, src1.x, src2.x, src3.x, IMMEDIATE8, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE8);
            dst.x = function(mask, src1.x, src2.x, src3.x, IMMEDIATE9, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE9);
            dst.x = function(mask, src1.x, src2.x, src3.x, IMMEDIATE10, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE10);
            dst.x = function(mask, src1.x, src2.x, src3.x, IMMEDIATE11, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE11);
            dst.x = function(mask, src1.x, src2.x, src3.x, IMMEDIATE12, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE12);
            dst.x = function(mask, src1.x, src2.x, src3.x, IMMEDIATE13, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE13);
            dst.x = function(mask, src1.x, src2.x, src3.x, IMMEDIATE14, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE14);
            dst.x = function(mask, src1.x, src2.x, src3.x, IMMEDIATE15, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE15);
            dst.x = function(mask, src1.x, src2.x, src3.x, IMMEDIATE16, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE16);
            dst.x = function(mask, src1.x, src2.x, src3.x, IMMEDIATE47, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE47);
            dst.x = function(mask, src1.x, src2.x, src3.x, IMMEDIATE48, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE48);
            dst.x = function(mask, src1.x, src2.x, src3.x, IMMEDIATE63, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE63);
            dst.x = function(mask, src1.x, src2.x, src3.x, IMMEDIATE64, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE64);
            dst.x = function(mask, src1.x, src2.x, src3.x, IMMEDIATE65, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE65);
        }
    }

    ~AVX2KI_Func_TFiveInSixSOneITwoOutOne1_ImmSae() {}

private:
    int32_t num;
    AVXTR dst;
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    STmask mask;
};

//  sae只接受_MM_FROUND_NO_EXC入参
template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3,
    typename T3, TR function(T1, T2, T3, int, int)>
class AVX2KI_Func_TFourInFiveITwoOutOne_ImmSae : TemplateCommon {
public:
    AVX2KI_Func_TFourInFiveITwoOutOne_ImmSae(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, src3);
    }

    void WriteASetOfData(ofstream &output, const int imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "src3:");
        WriteVal(output, src3);
        WritePre(output, "imm8:");
        WriteVal(output, imm8);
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
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE0, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE0);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE1, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE1);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE2, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE2);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE3, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE3);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE4, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE4);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE5, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE5);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE6, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE6);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE7, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE7);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE8, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE8);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE9, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE9);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE10, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE10);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE11, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE11);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE12, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE12);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE13, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE13);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE14, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE14);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE15, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE15);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE16, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE16);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE47, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE47);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE48, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE48);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE63, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE63);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE64, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE64);
        }
    }

    ~AVX2KI_Func_TFourInFiveITwoOutOne_ImmSae() {}

private:
    int32_t num;
    AVXTR dst;
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3,
    typename T3, TR function(T1, T2, T3, int, int)>
class AVX2KI_Func_Fixupimm_ImmSae : TemplateCommon {
public:
    AVX2KI_Func_Fixupimm_ImmSae(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, src3);
    }

    void WriteASetOfData(ofstream &output, const int imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "src3:");
        WriteVal(output, src3);
        WritePre(output, "imm8:");
        WriteVal(output, imm8);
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
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE_3, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE_3);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE_1, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE_1);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE0, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE0);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE1, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE1);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE2, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE2);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE3, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE3);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE4, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE4);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE5, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE5);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE6, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE6);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE7, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE7);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE8, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE8);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE9, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE9);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE10, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE10);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE11, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE11);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE12, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE12);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE13, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE13);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE14, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE14);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE15, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE15);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE16, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE16);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE17, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE17);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE47, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE47);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE48, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE48);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE49, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE49);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE63, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE63);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE64, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE64);
            dst.x = function(src1.x, src2.x, src3.x, IMMEDIATE65, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, IMMEDIATE65);
        }
    }

    ~AVX2KI_Func_Fixupimm_ImmSae() {}

private:
    int32_t num;
    AVXTR dst;
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
};

//  sae只接受_MM_FROUND_NO_EXC入参
template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename STmask,
    TR function(STmask, T1, T2, int, int)>
class AVX2KI_Func_TFourInFiveSOneITwoOutOne_ImmSae : TemplateCommon {
public:
    AVX2KI_Func_TFourInFiveSOneITwoOutOne_ImmSae(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, mask);
    }

    void WriteASetOfData(ofstream &output, const int imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "mask:");
        WriteVal(output, mask);
        WritePre(output, "imm8:");
        WriteVal(output, imm8);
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
            dst.x = function(mask, src1.x, src2.x, IMMEDIATE0, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE0);
            dst.x = function(mask, src1.x, src2.x, IMMEDIATE1, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE1);
            dst.x = function(mask, src1.x, src2.x, IMMEDIATE2, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE2);
            dst.x = function(mask, src1.x, src2.x, IMMEDIATE3, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE3);
            dst.x = function(mask, src1.x, src2.x, IMMEDIATE4, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE4);
            dst.x = function(mask, src1.x, src2.x, IMMEDIATE5, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE5);
            dst.x = function(mask, src1.x, src2.x, IMMEDIATE6, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE6);
            dst.x = function(mask, src1.x, src2.x, IMMEDIATE7, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE7);
            dst.x = function(mask, src1.x, src2.x, IMMEDIATE8, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE8);
            dst.x = function(mask, src1.x, src2.x, IMMEDIATE9, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE9);
            dst.x = function(mask, src1.x, src2.x, IMMEDIATE10, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE10);
            dst.x = function(mask, src1.x, src2.x, IMMEDIATE11, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE11);
            dst.x = function(mask, src1.x, src2.x, IMMEDIATE12, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE12);
            dst.x = function(mask, src1.x, src2.x, IMMEDIATE13, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE13);
            dst.x = function(mask, src1.x, src2.x, IMMEDIATE14, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE14);
            dst.x = function(mask, src1.x, src2.x, IMMEDIATE15, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE15);
            dst.x = function(mask, src1.x, src2.x, IMMEDIATE16, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE16);
            dst.x = function(mask, src1.x, src2.x, IMMEDIATE17, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE17);
            dst.x = function(mask, src1.x, src2.x, IMMEDIATE47, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE47);
            dst.x = function(mask, src1.x, src2.x, IMMEDIATE48, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE48);
            dst.x = function(mask, src1.x, src2.x, IMMEDIATE49, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE49);
            dst.x = function(mask, src1.x, src2.x, IMMEDIATE63, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE63);
            dst.x = function(mask, src1.x, src2.x, IMMEDIATE64, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE64);
            dst.x = function(mask, src1.x, src2.x, IMMEDIATE65, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE65);
        }
    }

    ~AVX2KI_Func_TFourInFiveSOneITwoOutOne_ImmSae() {}

private:
    int32_t num;
    AVXTR dst;
    AVXT1 src1;
    AVXT2 src2;
    STmask mask;
};

//  sae只接受_MM_FROUND_NO_EXC入参
template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename STmask,
    TR function(T1, STmask, T2, int, int)>
class AVX2KI_Func_TFourInFiveSOneITwoOutOne1_ImmSae : TemplateCommon {
public:
    AVX2KI_Func_TFourInFiveSOneITwoOutOne1_ImmSae(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, mask);
    }

    void WriteASetOfData(ofstream &output, const int imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "mask:");
        WriteVal(output, mask);
        WritePre(output, "imm8:");
        WriteVal(output, imm8);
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
            dst.x = function(src1.x, mask, src2.x, IMMEDIATE0, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE0);
            dst.x = function(src1.x, mask, src2.x, IMMEDIATE1, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE1);
            dst.x = function(src1.x, mask, src2.x, IMMEDIATE2, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE2);
            dst.x = function(src1.x, mask, src2.x, IMMEDIATE3, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE3);
            dst.x = function(src1.x, mask, src2.x, IMMEDIATE4, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE4);
            dst.x = function(src1.x, mask, src2.x, IMMEDIATE5, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE5);
            dst.x = function(src1.x, mask, src2.x, IMMEDIATE6, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE6);
            dst.x = function(src1.x, mask, src2.x, IMMEDIATE7, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE7);
            dst.x = function(src1.x, mask, src2.x, IMMEDIATE8, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE8);
            dst.x = function(src1.x, mask, src2.x, IMMEDIATE9, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE9);
            dst.x = function(src1.x, mask, src2.x, IMMEDIATE10, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE10);
            dst.x = function(src1.x, mask, src2.x, IMMEDIATE11, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE11);
            dst.x = function(src1.x, mask, src2.x, IMMEDIATE12, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE12);
            dst.x = function(src1.x, mask, src2.x, IMMEDIATE13, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE13);
            dst.x = function(src1.x, mask, src2.x, IMMEDIATE14, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE14);
            dst.x = function(src1.x, mask, src2.x, IMMEDIATE15, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE15);
            dst.x = function(src1.x, mask, src2.x, IMMEDIATE16, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE16);
            dst.x = function(src1.x, mask, src2.x, IMMEDIATE47, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE47);
            dst.x = function(src1.x, mask, src2.x, IMMEDIATE48, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE48);
            dst.x = function(src1.x, mask, src2.x, IMMEDIATE63, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE63);
            dst.x = function(src1.x, mask, src2.x, IMMEDIATE64, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE64);
        }
    }

    ~AVX2KI_Func_TFourInFiveSOneITwoOutOne1_ImmSae() {}

private:
    int32_t num;
    AVXTR dst;
    AVXT1 src1;
    AVXT2 src2;
    STmask mask;
};

//  sae只接受_MM_FROUND_NO_EXC入参
template <typename AVXTR, typename TR, typename AVXT1, typename T1, TR function(T1, int, int)>
class AVX2KI_Func_TTwoInThreeITwoOutOne_ImmSae : TemplateCommon {
public:
    AVX2KI_Func_TTwoInThreeITwoOutOne_ImmSae(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
    }

    void WriteASetOfData(ofstream &output, const int imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "imm8:");
        WriteVal(output, imm8);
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
            dst.x = function(src1.x, IMMEDIATE0, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE0);
            dst.x = function(src1.x, IMMEDIATE1, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE1);
            dst.x = function(src1.x, IMMEDIATE2, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE2);
            dst.x = function(src1.x, IMMEDIATE3, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE3);
            dst.x = function(src1.x, IMMEDIATE4, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE4);
            dst.x = function(src1.x, IMMEDIATE5, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE5);
            dst.x = function(src1.x, IMMEDIATE6, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE6);
            dst.x = function(src1.x, IMMEDIATE7, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE7);
            dst.x = function(src1.x, IMMEDIATE8, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE8);
            dst.x = function(src1.x, IMMEDIATE9, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE9);
            dst.x = function(src1.x, IMMEDIATE10, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE10);
            dst.x = function(src1.x, IMMEDIATE11, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE11);
            dst.x = function(src1.x, IMMEDIATE12, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE12);
            dst.x = function(src1.x, IMMEDIATE13, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE13);
            dst.x = function(src1.x, IMMEDIATE14, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE14);
            dst.x = function(src1.x, IMMEDIATE15, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE15);
            dst.x = function(src1.x, IMMEDIATE16, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE16);
            dst.x = function(src1.x, IMMEDIATE47, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE47);
            dst.x = function(src1.x, IMMEDIATE48, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE48);
            dst.x = function(src1.x, IMMEDIATE63, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE63);
            dst.x = function(src1.x, IMMEDIATE64, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, IMMEDIATE64);
        }
    }

    ~AVX2KI_Func_TTwoInThreeITwoOutOne_ImmSae() {}

private:
    int32_t num;
    AVXTR dst;
    AVXT1 src1;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename STmask,
    TR function(T1, STmask, T2, int)>
class AVX2KI_Func_TFourInFourSOneIOneOutOne_Round : TemplateCommon {
public:
    AVX2KI_Func_TFourInFourSOneIOneOutOne_Round(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, mask);
    }

    void WriteASetOfData(ofstream &output, int32_t rounding)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "mask:");
        WriteVal(output, mask);
        WritePre(output, "rounding:");
        WriteVal(output, rounding);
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
            dst.x = function(src1.x, mask, src2.x, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
            dst.x = function(src1.x, mask, src2.x, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
            dst.x = function(src1.x, mask, src2.x, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
            dst.x = function(src1.x, mask, src2.x, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
            dst.x = function(src1.x, mask, src2.x, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, _MM_FROUND_CUR_DIRECTION);
        }
    }

    ~AVX2KI_Func_TFourInFourSOneIOneOutOne_Round() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    AVXTR dst;
    STmask mask;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename STmask,
    TR function(STmask, T1, T2, int)>
class AVX2KI_Func_TFourInFourSOneIOneOutOne1_Round : TemplateCommon {
public:
    AVX2KI_Func_TFourInFourSOneIOneOutOne1_Round(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, mask);
    }

    void WriteASetOfData(ofstream &output, int32_t rounding)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "mask:");
        WriteVal(output, mask);
        WritePre(output, "rounding:");
        WriteVal(output, rounding);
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
            dst.x = function(mask, src1.x, src2.x, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
            dst.x = function(mask, src1.x, src2.x, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
            dst.x = function(mask, src1.x, src2.x, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
            dst.x = function(mask, src1.x, src2.x, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
            dst.x = function(mask, src1.x, src2.x, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, _MM_FROUND_CUR_DIRECTION);
        }
    }

    ~AVX2KI_Func_TFourInFourSOneIOneOutOne1_Round() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    AVXTR dst;
    STmask mask;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3,
    typename T3, typename STmask, TR function(T1, STmask, T2, T3, int)>
class AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round : TemplateCommon {
public:
    AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, src3);
        readOk = readOk && ReadVal(input, mask);
    }

    void WriteASetOfData(ofstream &output, int32_t rounding)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "src3:");
        WriteVal(output, src3);
        WritePre(output, "mask:");
        WriteVal(output, mask);
        WritePre(output, "rounding:");
        WriteVal(output, rounding);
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
            dst.x = function(src1.x, mask, src2.x, src3.x, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
            dst.x = function(src1.x, mask, src2.x, src3.x, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
            dst.x = function(src1.x, mask, src2.x, src3.x, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
            dst.x = function(src1.x, mask, src2.x, src3.x, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
            dst.x = function(src1.x, mask, src2.x, src3.x, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, _MM_FROUND_CUR_DIRECTION);
        }
    }

    ~AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    AVXTR dst;
    STmask mask;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3,
    typename T3, typename STmask, TR function(T1, T2, T3, STmask, int)>
class AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Round : TemplateCommon {
public:
    AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Round(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, src3);
        readOk = readOk && ReadVal(input, mask);
    }

    void WriteASetOfData(ofstream &output, int32_t rounding)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "src3:");
        WriteVal(output, src3);
        WritePre(output, "mask:");
        WriteVal(output, mask);
        WritePre(output, "rounding:");
        WriteVal(output, rounding);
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
            dst.x = function(src1.x, src2.x, src3.x, mask, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
            dst.x = function(src1.x, src2.x, src3.x, mask, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
            dst.x = function(src1.x, src2.x, src3.x, mask, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
            dst.x = function(src1.x, src2.x, src3.x, mask, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
            dst.x = function(src1.x, src2.x, src3.x, mask, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, _MM_FROUND_CUR_DIRECTION);
        }
    }

    ~AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Round() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    AVXTR dst;
    STmask mask;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3,
    typename T3, typename STmask, TR function(STmask, T1, T2, T3, int)>
class AVX2KI_Func_TFiveInFiveSOneIOneOutOne2_Round : TemplateCommon {
public:
    AVX2KI_Func_TFiveInFiveSOneIOneOutOne2_Round(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, src3);
        readOk = readOk && ReadVal(input, mask);
    }

    void WriteASetOfData(ofstream &output, int32_t rounding)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "src3:");
        WriteVal(output, src3);
        WritePre(output, "mask:");
        WriteVal(output, mask);
        WritePre(output, "rounding:");
        WriteVal(output, rounding);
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
            dst.x = function(mask, src1.x, src2.x, src3.x, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
            dst.x = function(mask, src1.x, src2.x, src3.x, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
            dst.x = function(mask, src1.x, src2.x, src3.x, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
            dst.x = function(mask, src1.x, src2.x, src3.x, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
            dst.x = function(mask, src1.x, src2.x, src3.x, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, _MM_FROUND_CUR_DIRECTION);
        }
    }

    ~AVX2KI_Func_TFiveInFiveSOneIOneOutOne2_Round() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    AVXTR dst;
    STmask mask;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3,
    typename T3, TR function(T1, T2, T3, int)>
class AVX2KI_Func_TFourInFourIOneOutOne_Round : TemplateCommon {
public:
    AVX2KI_Func_TFourInFourIOneOutOne_Round(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, src3);
    }

    void WriteASetOfData(ofstream &output, int32_t rounding)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "src3:");
        WriteVal(output, src3);
        WritePre(output, "rounding:");
        WriteVal(output, rounding);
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
            dst.x = function(src1.x, src2.x, src3.x, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
            dst.x = function(src1.x, src2.x, src3.x, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
            dst.x = function(src1.x, src2.x, src3.x, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
            dst.x = function(src1.x, src2.x, src3.x, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
            dst.x = function(src1.x, src2.x, src3.x, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, _MM_FROUND_CUR_DIRECTION);
        }
    }

    ~AVX2KI_Func_TFourInFourIOneOutOne_Round() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, typename TENUM1, typename TENUM2,
    TR function(T, TENUM1, TENUM2)>
class AVX2KI_Func_Getmant : TemplateCommon {
public:
    AVX2KI_Func_Getmant(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, a);
        //  此类函数需以某个向量为除数, 不能为0
        //  修改随机数生成模板较繁琐, 因此在此处统一处理
        //  后续同
        for (size_t i = 0; i < sizeof(T) / sizeof(a.ptr[0]); ++i) {
            if (fabs(a.ptr[i]) < 1e-9) {
                a.ptr[i] = 1;
            }
        }
    }

    void WriteASetOfData(ofstream &output, uint32_t normEnum, uint32_t signEnum)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "a:");
        WriteVal(output, a);
        WritePre(output, "normEnum:");
        WriteVal(output, normEnum);
        WritePre(output, "signEnum:");
        WriteVal(output, signEnum);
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
            dst.x = function(a.x, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_src);
            WriteASetOfData(output, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_src);
            dst.x = function(a.x, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_zero);
            WriteASetOfData(output, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_zero);
            dst.x = function(a.x, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_nan);
            WriteASetOfData(output, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_nan);

            dst.x = function(a.x, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_src);
            WriteASetOfData(output, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_src);
            dst.x = function(a.x, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_zero);
            WriteASetOfData(output, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_zero);
            dst.x = function(a.x, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_nan);
            WriteASetOfData(output, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_nan);

            dst.x = function(a.x, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_src);
            WriteASetOfData(output, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_src);
            dst.x = function(a.x, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_zero);
            WriteASetOfData(output, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_zero);
            dst.x = function(a.x, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_nan);
            WriteASetOfData(output, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_nan);

            dst.x = function(a.x, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_src);
            WriteASetOfData(output, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_src);
            dst.x = function(a.x, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_zero);
            WriteASetOfData(output, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_zero);
            dst.x = function(a.x, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_nan);
            WriteASetOfData(output, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_nan);
        }
    }

    ~AVX2KI_Func_Getmant() {}

private:
    int32_t num;
    AVXT a;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, typename ST, typename TENUM1, typename TENUM2,
    TR function(T, ST, T, TENUM1, TENUM2)>
class AVX2KI_Func_MaskGetmant : TemplateCommon {
public:
    AVX2KI_Func_MaskGetmant(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, a);
        readOk = readOk && ReadVal(input, mask);
        for (size_t i = 0; i < sizeof(T) / sizeof(a.ptr[0]); ++i) {
            if (fabs(a.ptr[i]) < 1e-9) {
                a.ptr[i] = 1;
            }
        }
    }

    void WriteASetOfData(ofstream &output, uint32_t normEnum, uint32_t signEnum)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "a:");
        WriteVal(output, a);
        WritePre(output, "mask:");
        WriteVal(output, mask);
        WritePre(output, "normEnum:");
        WriteVal(output, normEnum);
        WritePre(output, "signEnum:");
        WriteVal(output, signEnum);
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
            dst.x = function(src.x, mask, a.x, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_src);
            WriteASetOfData(output, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_src);
            dst.x = function(src.x, mask, a.x, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_zero);
            WriteASetOfData(output, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_zero);
            dst.x = function(src.x, mask, a.x, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_nan);
            WriteASetOfData(output, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_nan);

            dst.x = function(src.x, mask, a.x, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_src);
            WriteASetOfData(output, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_src);
            dst.x = function(src.x, mask, a.x, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_zero);
            WriteASetOfData(output, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_zero);
            dst.x = function(src.x, mask, a.x, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_nan);
            WriteASetOfData(output, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_nan);

            dst.x = function(src.x, mask, a.x, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_src);
            WriteASetOfData(output, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_src);
            dst.x = function(src.x, mask, a.x, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_zero);
            WriteASetOfData(output, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_zero);
            dst.x = function(src.x, mask, a.x, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_nan);
            WriteASetOfData(output, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_nan);

            dst.x = function(src.x, mask, a.x, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_src);
            WriteASetOfData(output, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_src);
            dst.x = function(src.x, mask, a.x, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_zero);
            WriteASetOfData(output, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_zero);
            dst.x = function(src.x, mask, a.x, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_nan);
            WriteASetOfData(output, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_nan);
        }
    }

    ~AVX2KI_Func_MaskGetmant() {}

private:
    int32_t num;
    AVXT src;
    AVXT a;
    ST mask;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, typename ST, typename TENUM1, typename TENUM2,
    TR function(ST, T, TENUM1, TENUM2)>
class AVX2KI_Func_MaskzGetmant : TemplateCommon {
public:
    AVX2KI_Func_MaskzGetmant(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, a);
        readOk = readOk && ReadVal(input, mask);
        for (size_t i = 0; i < sizeof(T) / sizeof(a.ptr[0]); ++i) {
            if (fabs(a.ptr[i]) < 1e-9) {
                a.ptr[i] = 1;
            }
        }
    }

    void WriteASetOfData(ofstream &output, uint32_t normEnum, uint32_t signEnum)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "a:");
        WriteVal(output, a);
        WritePre(output, "mask:");
        WriteVal(output, mask);
        WritePre(output, "normEnum:");
        WriteVal(output, normEnum);
        WritePre(output, "signEnum:");
        WriteVal(output, signEnum);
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
            dst.x = function(mask, a.x, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_src);
            WriteASetOfData(output, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_src);
            dst.x = function(mask, a.x, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_zero);
            WriteASetOfData(output, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_zero);
            dst.x = function(mask, a.x, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_nan);
            WriteASetOfData(output, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_nan);

            dst.x = function(mask, a.x, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_src);
            WriteASetOfData(output, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_src);
            dst.x = function(mask, a.x, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_zero);
            WriteASetOfData(output, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_zero);
            dst.x = function(mask, a.x, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_nan);
            WriteASetOfData(output, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_nan);

            dst.x = function(mask, a.x, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_src);
            WriteASetOfData(output, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_src);
            dst.x = function(mask, a.x, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_zero);
            WriteASetOfData(output, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_zero);
            dst.x = function(mask, a.x, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_nan);
            WriteASetOfData(output, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_nan);

            dst.x = function(mask, a.x, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_src);
            WriteASetOfData(output, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_src);
            dst.x = function(mask, a.x, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_zero);
            WriteASetOfData(output, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_zero);
            dst.x = function(mask, a.x, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_nan);
            WriteASetOfData(output, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_nan);
        }
    }

    ~AVX2KI_Func_MaskzGetmant() {}

private:
    int32_t num;
    AVXT a;
    ST mask;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, typename TENUM1, typename TENUM2,
    TR function(T, TENUM1, TENUM2, int)>
class AVX2KI_Func_Getmant_Round : TemplateCommon {
public:
    AVX2KI_Func_Getmant_Round(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, a);
        for (size_t i = 0; i < sizeof(T) / sizeof(a.ptr[0]); ++i) {
            if (fabs(a.ptr[i]) < 1e-9) {
                a.ptr[i] = 1;
            }
        }
    }

    void WriteASetOfData(ofstream &output, uint32_t normEnum, uint32_t signEnum)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "a:");
        WriteVal(output, a);
        WritePre(output, "normEnum:");
        WriteVal(output, normEnum);
        WritePre(output, "signEnum:");
        WriteVal(output, signEnum);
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
            dst.x = function(a.x, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_src, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_src);
            dst.x = function(a.x, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_zero, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_zero);
            dst.x = function(a.x, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_nan, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_nan);

            dst.x = function(a.x, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_src, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_src);
            dst.x = function(a.x, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_zero, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_zero);
            dst.x = function(a.x, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_nan, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_nan);

            dst.x = function(a.x, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_src, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_src);
            dst.x = function(a.x, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_zero, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_zero);
            dst.x = function(a.x, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_nan, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_nan);

            dst.x = function(a.x, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_src, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_src);
            dst.x = function(a.x, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_zero, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_zero);
            dst.x = function(a.x, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_nan, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_nan);
        }
    }

    ~AVX2KI_Func_Getmant_Round() {}

private:
    int32_t num;
    AVXT a;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, typename ST, typename TENUM1, typename TENUM2,
    TR function(T, ST, T, TENUM1, TENUM2, int)>
class AVX2KI_Func_MaskGetmant_Round : TemplateCommon {
public:
    AVX2KI_Func_MaskGetmant_Round(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, a);
        readOk = readOk && ReadVal(input, mask);
        for (size_t i = 0; i < sizeof(T) / sizeof(a.ptr[0]); ++i) {
            if (fabs(a.ptr[i]) < 1e-9) {
                a.ptr[i] = 1;
            }
        }
    }

    void WriteASetOfData(ofstream &output, uint32_t normEnum, uint32_t signEnum)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "a:");
        WriteVal(output, a);
        WritePre(output, "mask:");
        WriteVal(output, mask);
        WritePre(output, "normEnum:");
        WriteVal(output, normEnum);
        WritePre(output, "signEnum:");
        WriteVal(output, signEnum);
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
            dst.x = function(src.x, mask, a.x, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_src, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_src);
            dst.x = function(src.x, mask, a.x, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_zero, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_zero);
            dst.x = function(src.x, mask, a.x, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_nan, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_nan);

            dst.x = function(src.x, mask, a.x, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_src, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_src);
            dst.x = function(src.x, mask, a.x, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_zero, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_zero);
            dst.x = function(src.x, mask, a.x, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_nan, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_nan);

            dst.x = function(src.x, mask, a.x, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_src, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_src);
            dst.x = function(src.x, mask, a.x, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_zero, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_zero);
            dst.x = function(src.x, mask, a.x, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_nan, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_nan);

            dst.x = function(src.x, mask, a.x, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_src, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_src);
            dst.x = function(src.x, mask, a.x, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_zero, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_zero);
            dst.x = function(src.x, mask, a.x, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_nan, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_nan);
        }
    }

    ~AVX2KI_Func_MaskGetmant_Round() {}

private:
    int32_t num;
    AVXT src;
    AVXT a;
    ST mask;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, typename ST, typename TENUM1, typename TENUM2,
    TR function(ST, T, TENUM1, TENUM2, int)>
class AVX2KI_Func_MaskzGetmant_Round : TemplateCommon {
public:
    AVX2KI_Func_MaskzGetmant_Round(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, a);
        readOk = readOk && ReadVal(input, mask);
        for (size_t i = 0; i < sizeof(T) / sizeof(a.ptr[0]); ++i) {
            if (fabs(a.ptr[i]) < 1e-9) {
                a.ptr[i] = 1;
            }
        }
    }

    void WriteASetOfData(ofstream &output, uint32_t normEnum, uint32_t signEnum)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "a:");
        WriteVal(output, a);
        WritePre(output, "mask:");
        WriteVal(output, mask);
        WritePre(output, "normEnum:");
        WriteVal(output, normEnum);
        WritePre(output, "signEnum:");
        WriteVal(output, signEnum);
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
            dst.x = function(mask, a.x, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_src, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_src);
            dst.x = function(mask, a.x, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_zero, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_zero);
            dst.x = function(mask, a.x, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_nan, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_nan);

            dst.x = function(mask, a.x, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_src, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_src);
            dst.x = function(mask, a.x, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_zero, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_zero);
            dst.x = function(mask, a.x, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_nan, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_nan);

            dst.x = function(mask, a.x, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_src, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_src);
            dst.x = function(mask, a.x, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_zero, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_zero);
            dst.x = function(mask, a.x, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_nan, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_nan);

            dst.x = function(mask, a.x, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_src, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_src);
            dst.x = function(mask, a.x, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_zero, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_zero);
            dst.x = function(mask, a.x, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_nan, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_nan);
        }
    }

    ~AVX2KI_Func_MaskzGetmant_Round() {}

private:
    int32_t num;
    AVXT a;
    ST mask;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, typename TENUM1, typename TENUM2,
    TR function(T, T, TENUM1, TENUM2)>
class AVX2KI_Func_Getmant_SsSd : TemplateCommon {
public:
    AVX2KI_Func_Getmant_SsSd(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, a);
        readOk = readOk && ReadVal(input, b);
        for (size_t i = 0; i < sizeof(T) / sizeof(b.ptr[0]); ++i) {
            if (fabs(b.ptr[i]) < 1e-9) {
                b.ptr[i] = 1;
            }
        }
    }

    void WriteASetOfData(ofstream &output, uint32_t normEnum, uint32_t signEnum)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "a:");
        WriteVal(output, a);
        WritePre(output, "b:");
        WriteVal(output, b);
        WritePre(output, "normEnum:");
        WriteVal(output, normEnum);
        WritePre(output, "signEnum:");
        WriteVal(output, signEnum);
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
            dst.x = function(a.x, b.x, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_src);
            WriteASetOfData(output, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_src);
            dst.x = function(a.x, b.x, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_zero);
            WriteASetOfData(output, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_zero);
            dst.x = function(a.x, b.x, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_nan);
            WriteASetOfData(output, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_nan);

            dst.x = function(a.x, b.x, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_src);
            WriteASetOfData(output, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_src);
            dst.x = function(a.x, b.x, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_zero);
            WriteASetOfData(output, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_zero);
            dst.x = function(a.x, b.x, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_nan);
            WriteASetOfData(output, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_nan);

            dst.x = function(a.x, b.x, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_src);
            WriteASetOfData(output, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_src);
            dst.x = function(a.x, b.x, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_zero);
            WriteASetOfData(output, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_zero);
            dst.x = function(a.x, b.x, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_nan);
            WriteASetOfData(output, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_nan);

            dst.x = function(a.x, b.x, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_src);
            WriteASetOfData(output, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_src);
            dst.x = function(a.x, b.x, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_zero);
            WriteASetOfData(output, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_zero);
            dst.x = function(a.x, b.x, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_nan);
            WriteASetOfData(output, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_nan);
        }
    }

    ~AVX2KI_Func_Getmant_SsSd() {}

private:
    int32_t num;
    AVXT a;
    AVXT b;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, typename ST, typename TENUM1, typename TENUM2,
    TR function(T, ST, T, T, TENUM1, TENUM2)>
class AVX2KI_Func_MaskGetmant_SsSd : TemplateCommon {
public:
    AVX2KI_Func_MaskGetmant_SsSd(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, a);
        readOk = readOk && ReadVal(input, b);
        readOk = readOk && ReadVal(input, mask);
        for (size_t i = 0; i < sizeof(T) / sizeof(b.ptr[0]); ++i) {
            if (fabs(b.ptr[i]) < 1e-9) {
                b.ptr[i] = 1;
            }
        }
    }

    void WriteASetOfData(ofstream &output, uint32_t normEnum, uint32_t signEnum)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "a:");
        WriteVal(output, a);
        WritePre(output, "b:");
        WriteVal(output, b);
        WritePre(output, "mask:");
        WriteVal(output, mask);
        WritePre(output, "normEnum:");
        WriteVal(output, normEnum);
        WritePre(output, "signEnum:");
        WriteVal(output, signEnum);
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
            dst.x = function(src.x, mask, a.x, b.x, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_src);
            WriteASetOfData(output, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_src);
            dst.x = function(src.x, mask, a.x, b.x, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_zero);
            WriteASetOfData(output, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_zero);
            dst.x = function(src.x, mask, a.x, b.x, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_nan);
            WriteASetOfData(output, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_nan);

            dst.x = function(src.x, mask, a.x, b.x, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_src);
            WriteASetOfData(output, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_src);
            dst.x = function(src.x, mask, a.x, b.x, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_zero);
            WriteASetOfData(output, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_zero);
            dst.x = function(src.x, mask, a.x, b.x, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_nan);
            WriteASetOfData(output, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_nan);

            dst.x = function(src.x, mask, a.x, b.x, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_src);
            WriteASetOfData(output, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_src);
            dst.x = function(src.x, mask, a.x, b.x, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_zero);
            WriteASetOfData(output, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_zero);
            dst.x = function(src.x, mask, a.x, b.x, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_nan);
            WriteASetOfData(output, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_nan);

            dst.x = function(src.x, mask, a.x, b.x, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_src);
            WriteASetOfData(output, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_src);
            dst.x = function(src.x, mask, a.x, b.x, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_zero);
            WriteASetOfData(output, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_zero);
            dst.x = function(src.x, mask, a.x, b.x, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_nan);
            WriteASetOfData(output, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_nan);
        }
    }

    ~AVX2KI_Func_MaskGetmant_SsSd() {}

private:
    int32_t num;
    AVXT src;
    AVXT a;
    AVXT b;
    ST mask;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, typename ST, typename TENUM1, typename TENUM2,
    TR function(ST, T, T, TENUM1, TENUM2)>
class AVX2KI_Func_MaskzGetmant_SsSd : TemplateCommon {
public:
    AVX2KI_Func_MaskzGetmant_SsSd(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, a);
        readOk = readOk && ReadVal(input, b);
        readOk = readOk && ReadVal(input, mask);
        for (size_t i = 0; i < sizeof(T) / sizeof(b.ptr[0]); ++i) {
            if (fabs(b.ptr[i]) < 1e-9) {
                b.ptr[i] = 1;
            }
        }
    }

    void WriteASetOfData(ofstream &output, uint32_t normEnum, uint32_t signEnum)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "a:");
        WriteVal(output, a);
        WritePre(output, "a:");
        WriteVal(output, b);
        WritePre(output, "mask:");
        WriteVal(output, mask);
        WritePre(output, "normEnum:");
        WriteVal(output, normEnum);
        WritePre(output, "signEnum:");
        WriteVal(output, signEnum);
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
            dst.x = function(mask, a.x, b.x, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_src);
            WriteASetOfData(output, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_src);
            dst.x = function(mask, a.x, b.x, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_zero);
            WriteASetOfData(output, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_zero);
            dst.x = function(mask, a.x, b.x, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_nan);
            WriteASetOfData(output, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_nan);

            dst.x = function(mask, a.x, b.x, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_src);
            WriteASetOfData(output, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_src);
            dst.x = function(mask, a.x, b.x, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_zero);
            WriteASetOfData(output, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_zero);
            dst.x = function(mask, a.x, b.x, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_nan);
            WriteASetOfData(output, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_nan);

            dst.x = function(mask, a.x, b.x, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_src);
            WriteASetOfData(output, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_src);
            dst.x = function(mask, a.x, b.x, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_zero);
            WriteASetOfData(output, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_zero);
            dst.x = function(mask, a.x, b.x, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_nan);
            WriteASetOfData(output, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_nan);

            dst.x = function(mask, a.x, b.x, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_src);
            WriteASetOfData(output, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_src);
            dst.x = function(mask, a.x, b.x, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_zero);
            WriteASetOfData(output, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_zero);
            dst.x = function(mask, a.x, b.x, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_nan);
            WriteASetOfData(output, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_nan);
        }
    }

    ~AVX2KI_Func_MaskzGetmant_SsSd() {}

private:
    int32_t num;
    AVXT a;
    AVXT b;
    ST mask;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, typename TENUM1, typename TENUM2,
    TR function(T, T, TENUM1, TENUM2, int)>
class AVX2KI_Func_Getmant_Round_SsSd : TemplateCommon {
public:
    AVX2KI_Func_Getmant_Round_SsSd(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, a);
        readOk = readOk && ReadVal(input, b);
        for (size_t i = 0; i < sizeof(T) / sizeof(b.ptr[0]); ++i) {
            if (fabs(b.ptr[i]) < 1e-9) {
                b.ptr[i] = 1;
            }
        }
    }

    void WriteASetOfData(ofstream &output, uint32_t normEnum, uint32_t signEnum)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "a:");
        WriteVal(output, a);
        WritePre(output, "b:");
        WriteVal(output, b);
        WritePre(output, "normEnum:");
        WriteVal(output, normEnum);
        WritePre(output, "signEnum:");
        WriteVal(output, signEnum);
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
            dst.x = function(a.x, b.x, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_src, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_src);
            dst.x = function(a.x, b.x, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_zero, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_zero);
            dst.x = function(a.x, b.x, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_nan, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_nan);

            dst.x = function(a.x, b.x, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_src, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_src);
            dst.x = function(a.x, b.x, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_zero, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_zero);
            dst.x = function(a.x, b.x, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_nan, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_nan);

            dst.x = function(a.x, b.x, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_src, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_src);
            dst.x = function(a.x, b.x, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_zero, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_zero);
            dst.x = function(a.x, b.x, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_nan, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_nan);

            dst.x = function(a.x, b.x, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_src, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_src);
            dst.x = function(a.x, b.x, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_zero, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_zero);
            dst.x = function(a.x, b.x, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_nan, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_nan);
        }
    }

    ~AVX2KI_Func_Getmant_Round_SsSd() {}

private:
    int32_t num;
    AVXT a;
    AVXT b;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, typename ST, typename TENUM1, typename TENUM2,
    TR function(T, ST, T, T, TENUM1, TENUM2, int)>
class AVX2KI_Func_MaskGetmant_Round_SsSd : TemplateCommon {
public:
    AVX2KI_Func_MaskGetmant_Round_SsSd(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, a);
        readOk = readOk && ReadVal(input, b);
        readOk = readOk && ReadVal(input, mask);
        for (size_t i = 0; i < sizeof(T) / sizeof(b.ptr[0]); ++i) {
            if (fabs(b.ptr[i]) < 1e-9) {
                b.ptr[i] = 1;
            }
        }
    }

    void WriteASetOfData(ofstream &output, uint32_t normEnum, uint32_t signEnum)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "a:");
        WriteVal(output, a);
        WritePre(output, "b:");
        WriteVal(output, b);
        WritePre(output, "mask:");
        WriteVal(output, mask);
        WritePre(output, "normEnum:");
        WriteVal(output, normEnum);
        WritePre(output, "signEnum:");
        WriteVal(output, signEnum);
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
            dst.x = function(src.x, mask, a.x, b.x, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_src, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_src);
            dst.x = function(src.x, mask, a.x, b.x, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_zero, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_zero);
            dst.x = function(src.x, mask, a.x, b.x, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_nan, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_nan);

            dst.x = function(src.x, mask, a.x, b.x, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_src, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_src);
            dst.x = function(src.x, mask, a.x, b.x, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_zero, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_zero);
            dst.x = function(src.x, mask, a.x, b.x, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_nan, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_nan);

            dst.x = function(src.x, mask, a.x, b.x, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_src, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_src);
            dst.x = function(src.x, mask, a.x, b.x, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_zero, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_zero);
            dst.x = function(src.x, mask, a.x, b.x, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_nan, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_nan);

            dst.x = function(src.x, mask, a.x, b.x, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_src, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_src);
            dst.x = function(src.x, mask, a.x, b.x, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_zero, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_zero);
            dst.x = function(src.x, mask, a.x, b.x, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_nan, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_nan);
        }
    }

    ~AVX2KI_Func_MaskGetmant_Round_SsSd() {}

private:
    int32_t num;
    AVXT src;
    AVXT a;
    AVXT b;
    ST mask;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, typename ST, typename TENUM1, typename TENUM2,
    TR function(ST, T, T, TENUM1, TENUM2, int)>
class AVX2KI_Func_MaskzGetmant_Round_SsSd : TemplateCommon {
public:
    AVX2KI_Func_MaskzGetmant_Round_SsSd(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, a);
        readOk = readOk && ReadVal(input, b);
        readOk = readOk && ReadVal(input, mask);
        for (size_t i = 0; i < sizeof(T) / sizeof(b.ptr[0]); ++i) {
            if (fabs(b.ptr[i]) < 1e-9) {
                b.ptr[i] = 1;
            }
        }
    }

    void WriteASetOfData(ofstream &output, uint32_t normEnum, uint32_t signEnum)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "a:");
        WriteVal(output, a);
        WritePre(output, "a:");
        WriteVal(output, b);
        WritePre(output, "mask:");
        WriteVal(output, mask);
        WritePre(output, "normEnum:");
        WriteVal(output, normEnum);
        WritePre(output, "signEnum:");
        WriteVal(output, signEnum);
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
            dst.x = function(mask, a.x, b.x, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_src, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_src);
            dst.x = function(mask, a.x, b.x, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_zero, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_zero);
            dst.x = function(mask, a.x, b.x, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_nan, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_nan);

            dst.x = function(mask, a.x, b.x, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_src, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_src);
            dst.x = function(mask, a.x, b.x, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_zero, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_zero);
            dst.x = function(mask, a.x, b.x, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_nan, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_nan);

            dst.x = function(mask, a.x, b.x, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_src, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_src);
            dst.x = function(mask, a.x, b.x, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_zero, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_zero);
            dst.x = function(mask, a.x, b.x, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_nan, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_nan);

            dst.x = function(mask, a.x, b.x, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_src, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_src);
            dst.x = function(mask, a.x, b.x, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_zero, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_zero);
            dst.x = function(mask, a.x, b.x, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_nan, _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_nan);
        }
    }

    ~AVX2KI_Func_MaskzGetmant_Round_SsSd() {}

private:
    int32_t num;
    AVXT a;
    AVXT b;
    ST mask;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3,
    typename T3, typename ST, TR function(T1, T2, T3, ST)>
class AVX2KI_Func_TFiveInFourSOneOutOne3 : TemplateCommon {
public:
    AVX2KI_Func_TFiveInFourSOneOutOne3(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, src3);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "src3:");
        WriteVal(output, src3);
        WritePre(output, "scalar:");
        WriteVal(output, s);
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
            dst.x = function(src1.x, src2.x, src3.x, s);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TFiveInFourSOneOutOne3() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    ST s;
    AVXTR dst;
};

template <typename STR, typename ST1, typename ST2, typename ST3, typename ST4, STR function(ST1, ST2, ST3, ST4 *)>
class AVX2KI_Func_TFiveInFourSThreeSPOneOutSOne : TemplateCommon {
public:
    AVX2KI_Func_TFiveInFourSThreeSPOneOutSOne(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, s1);
        readOk = readOk && ReadVal(input, s2);
        readOk = readOk && ReadVal(input, s3);
        readOk = readOk && ReadVal(input, s4);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "s1:");
        WriteVal(output, s1);
        WritePre(output, "s2:");
        WriteVal(output, s2);
        WritePre(output, "s3:");
        WriteVal(output, s3);
        WritePre(output, "out:");
        WriteVal(output, s4);
        WritePre(output, "ret:");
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
            dst = function(s1, s2, s3, &s4);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TFiveInFourSThreeSPOneOutSOne() {}

private:
    int32_t num;
    ST1 s1;
    ST2 s2;
    ST3 s3;
    ST4 s4;
    STR dst;
};

template <typename STR, typename AVXT1, typename T1, typename ST, STR function(ST, T1, int)>
class AVX2KI_Func_TFourInThreeSOneIOneOutSOne0_Imm : TemplateCommon {
public:
    AVX2KI_Func_TFourInThreeSOneIOneOutSOne0_Imm(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output, int imm)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "s:");
        WriteVal(output, s);
        WritePre(output, "imm:");
        WriteVal(output, imm);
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
            dst = function(s, src1.x, IMMEDIATE0);
            WriteASetOfData(output, IMMEDIATE0);
            dst = function(s, src1.x, IMMEDIATE1);
            WriteASetOfData(output, IMMEDIATE1);
            dst = function(s, src1.x, IMMEDIATE2);
            WriteASetOfData(output, IMMEDIATE2);
            dst = function(s, src1.x, IMMEDIATE3);
            WriteASetOfData(output, IMMEDIATE3);
            dst = function(s, src1.x, IMMEDIATE4);
            WriteASetOfData(output, IMMEDIATE4);
            dst = function(s, src1.x, IMMEDIATE5);
            WriteASetOfData(output, IMMEDIATE5);
            dst = function(s, src1.x, IMMEDIATE6);
            WriteASetOfData(output, IMMEDIATE6);
            dst = function(s, src1.x, IMMEDIATE7);
            WriteASetOfData(output, IMMEDIATE7);
            dst = function(s, src1.x, IMMEDIATE8);
            WriteASetOfData(output, IMMEDIATE8);
            dst = function(s, src1.x, IMMEDIATE9);
            WriteASetOfData(output, IMMEDIATE9);
            dst = function(s, src1.x, IMMEDIATE10);
            WriteASetOfData(output, IMMEDIATE10);
            dst = function(s, src1.x, IMMEDIATE11);
            WriteASetOfData(output, IMMEDIATE11);
            dst = function(s, src1.x, IMMEDIATE12);
            WriteASetOfData(output, IMMEDIATE12);
            dst = function(s, src1.x, IMMEDIATE13);
            WriteASetOfData(output, IMMEDIATE13);
            dst = function(s, src1.x, IMMEDIATE14);
            WriteASetOfData(output, IMMEDIATE14);
            dst = function(s, src1.x, IMMEDIATE15);
            WriteASetOfData(output, IMMEDIATE15);
            dst = function(s, src1.x, IMMEDIATE16);
            WriteASetOfData(output, IMMEDIATE16);
            dst = function(s, src1.x, IMMEDIATE17);
            WriteASetOfData(output, IMMEDIATE17);
            dst = function(s, src1.x, IMMEDIATE47);
            WriteASetOfData(output, IMMEDIATE47);
            dst = function(s, src1.x, IMMEDIATE48);
            WriteASetOfData(output, IMMEDIATE48);
            dst = function(s, src1.x, IMMEDIATE49);
            WriteASetOfData(output, IMMEDIATE49);
            dst = function(s, src1.x, IMMEDIATE255);
            WriteASetOfData(output, IMMEDIATE255);
        }
    }

    ~AVX2KI_Func_TFourInThreeSOneIOneOutSOne0_Imm() {}

private:
    int32_t num;
    AVXT1 src1;
    ST s;
    STR dst;
};

template <typename AVXTdst, typename Tdst, typename AVXTsrc, typename Tsrc, typename TEnum, TEnum Imm,
    void function(void *, Tsrc, TEnum, int)>
class AVX2KI_Func_ExtStore : TemplateCommon {
public:
    AVX2KI_Func_ExtStore(string dataType = INT_MODE, double eps = 0.0)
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

    void WriteASetOfData(ofstream &output, int32_t imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "imm:");
        WriteVal(output, imm8);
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
            memset(dst.ptr, 0, sizeof(AVXTdst));
            function((void *)dst.ptr, src.x, Imm, 0x0);
            WriteASetOfData(output, Imm);
        }
    }

    ~AVX2KI_Func_ExtStore() {}

private:
    int32_t num;
    AVXTsrc src;
    AVXTdst dst;
};

template <typename AVXTdst, typename Tdst, typename AVXTsrc, typename Tsrc, typename Tmask, typename TEnum, TEnum Imm,
    void function(void *, Tmask, Tsrc, TEnum, int)>
class AVX2KI_Func_MaskExtStore : TemplateCommon {
public:
    AVX2KI_Func_MaskExtStore(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, mask);
    }

    void WriteASetOfData(ofstream &output, int32_t imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "mask:");
        WriteVal(output, mask);
        WritePre(output, "imm:");
        WriteVal(output, imm8);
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
            memset(dst.ptr, 0, sizeof(AVXTdst));
            function((void *)dst.ptr, mask, src.x, Imm, 0x0);
            WriteASetOfData(output, Imm);
        }
    }

    ~AVX2KI_Func_MaskExtStore() {}

private:
    int32_t num;
    AVXTsrc src;
    AVXTdst dst;
    Tmask mask;
};

template <typename AVXTdst, typename Tdst, typename AVXTsrc, typename Tsrc, typename TEnum, TEnum Imm,
    Tdst function(Tsrc, const void *, TEnum, int)>
class AVX2KI_Func_ExtStoreUnpack : TemplateCommon {
public:
    AVX2KI_Func_ExtStoreUnpack(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
    }

    void WriteASetOfData(ofstream &output, int32_t imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "imm:");
        WriteVal(output, imm8);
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
            memset(dst.ptr, 0, sizeof(AVXTdst));
            dst.x = function(src1.x, (void *)src2.ptr, Imm, 0x0);
            WriteASetOfData(output, Imm);
        }
    }

    ~AVX2KI_Func_ExtStoreUnpack() {}

private:
    int32_t num;
    AVXTsrc src1;
    AVXTsrc src2;
    AVXTdst dst;
};

template <typename AVXTdst, typename Tdst, typename AVXTsrc, typename Tsrc, typename Tmask, typename TEnum, TEnum Imm,
    Tdst function(Tsrc, Tmask, const void *, TEnum, int)>
class AVX2KI_Func_MaskExtStoreUnpack : TemplateCommon {
public:
    AVX2KI_Func_MaskExtStoreUnpack(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, mask);
    }

    void WriteASetOfData(ofstream &output, int32_t imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "mask:");
        WriteVal(output, mask);
        WritePre(output, "imm:");
        WriteVal(output, imm8);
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
            memset(dst.ptr, 0, sizeof(AVXTdst));
            dst.x = function(src1.x, mask, (void *)src2.ptr, Imm, 0x0);
            WriteASetOfData(output, Imm);
        }
    }

    ~AVX2KI_Func_MaskExtStoreUnpack() {}

private:
    int32_t num;
    AVXTsrc src1;
    AVXTsrc src2;
    AVXTdst dst;
    Tmask mask;
};

template <typename AVXTdst, typename Tdst, typename AVXTsrc, typename Tsrc, typename TEnum1, TEnum1 Imm1,
    typename TEnum2, TEnum2 Imm2, Tdst function(void const *, TEnum1, TEnum2, int)>
class AVX2KI_Func_ExtLoad : TemplateCommon {
public:
    AVX2KI_Func_ExtLoad(string dataType = INT_MODE, double eps = 0.0)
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

    void WriteASetOfData(ofstream &output, int32_t imm1, int32_t imm2)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "imm1:");
        WriteVal(output, imm1);
        WritePre(output, "imm2:");
        WriteVal(output, imm2);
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
            dst.x = function((void *)src.ptr, Imm1, Imm2, 0x0);
            WriteASetOfData(output, Imm1, Imm2);
        }
    }

    ~AVX2KI_Func_ExtLoad() {}

private:
    int32_t num;
    AVXTsrc src;
    AVXTdst dst;
};

template <typename AVXTdst, typename Tdst, typename AVXTsrc, typename Tsrc, typename Tmask, typename TEnum1,
    TEnum1 Imm1, typename TEnum2, TEnum2 Imm2, Tdst function(Tsrc, Tmask, void const *, TEnum1, TEnum2, int)>
class AVX2KI_Func_MaskExtLoad : TemplateCommon {
public:
    AVX2KI_Func_MaskExtLoad(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, mask);
    }

    void WriteASetOfData(ofstream &output, int32_t imm1, int32_t imm2)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "mask:");
        WriteVal(output, mask);
        WritePre(output, "imm1:");
        WriteVal(output, imm1);
        WritePre(output, "imm2:");
        WriteVal(output, imm2);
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
            dst.x = function(src1.x, mask, (void *)src2.ptr, Imm1, Imm2, 0x0);
            WriteASetOfData(output, Imm1, Imm2);
        }
    }

    ~AVX2KI_Func_MaskExtLoad() {}

private:
    int32_t num;
    AVXTsrc src1;
    AVXTsrc src2;
    AVXTdst dst;
    Tmask mask;
};

template <typename AVXTdst, typename Tdst, typename ST,
    Tdst function(ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST,
    ST, ST, ST, ST, ST, ST, ST)>
class AVX2KI_Func_Same32xScalar : TemplateCommon {
public:
    AVX2KI_Func_Same32xScalar(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadArray(input, src, 0x20);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteArray(output, src, 0x20);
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
            dst.x = function(src[0x0], src[0x1], src[0x2], src[0x3], src[0x4], src[0x5], src[0x6], src[0x7], src[0x8],
                src[0x9], src[0xa], src[0xb], src[0xc], src[0xd], src[0xe], src[0xf], src[0x10], src[0x11], src[0x12],
                src[0x13], src[0x14], src[0x15], src[0x16], src[0x17], src[0x18], src[0x19], src[0x1a], src[0x1b],
                src[0x1c], src[0x1d], src[0x1e], src[0x1f]);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_Same32xScalar() {}

private:
    int32_t num;
    ST src[0x20];
    AVXTdst dst;
};

template <typename AVXTdst, typename Tdst, typename ST,
    Tdst function(ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST,
    ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST, ST,
    ST, ST, ST, ST, ST, ST, ST, ST, ST, ST)>
class AVX2KI_Func_Same64xScalar : TemplateCommon {
public:
    AVX2KI_Func_Same64xScalar(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadArray(input, src, 0x40);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteArray(output, src, 0x40);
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
            dst.x = function(src[0x0], src[0x1], src[0x2], src[0x3], src[0x4], src[0x5], src[0x6], src[0x7], src[0x8],
                src[0x9], src[0xa], src[0xb], src[0xc], src[0xd], src[0xe], src[0xf], src[0x10], src[0x11], src[0x12],
                src[0x13], src[0x14], src[0x15], src[0x16], src[0x17], src[0x18], src[0x19], src[0x1a], src[0x1b],
                src[0x1c], src[0x1d], src[0x1e], src[0x1f], src[0x20], src[0x21], src[0x22], src[0x23], src[0x24],
                src[0x25], src[0x26], src[0x27], src[0x28], src[0x29], src[0x2a], src[0x2b], src[0x2c], src[0x2d],
                src[0x2e], src[0x2f], src[0x30], src[0x31], src[0x32], src[0x33], src[0x34], src[0x35], src[0x36],
                src[0x37], src[0x38], src[0x39], src[0x3a], src[0x3b], src[0x3c], src[0x3d], src[0x3e], src[0x3f]);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_Same64xScalar() {}

private:
    int32_t num;
    ST src[0x40];
    AVXTdst dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST1,
    typename ST2, TR function(ST1, T1, T2, ST2)>
class AVX2KI_Func_InSVVSOutV : TemplateCommon {
public:
    AVX2KI_Func_InSVVSOutV(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, s1);
        readOk = readOk && ReadVal(input, s2);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "s1:");
        WriteVal(output, s1);
        WritePre(output, "s2:");
        WriteVal(output, s2);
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
            dst.x = function(s1, src1.x, src2.x, s2);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_InSVVSOutV() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    ST1 s1;
    ST2 s2;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST,
    typename PT, typename PTReal, TR function(T1, ST, T2, PTReal *)>
class AVX2KI_Func_InVSVPsOutV : TemplateCommon {
public:
    AVX2KI_Func_InVSVPsOutV(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, s);
        readOk = readOk && ReadVal(input, src3);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "src3:");
        WriteVal(output, src3);
        WritePre(output, "s:");
        WriteVal(output, s);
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
            dst.x = function(src1.x, s, src2.x, (PTReal *)&src3);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_InVSVPsOutV() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    ST s;
    PT src3;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST1,
    typename ST2, typename PT, typename PTReal, TR function(T1, ST1, ST2, T2, PTReal *)>
class AVX2KI_Func_InVSSVPsOutV : TemplateCommon {
public:
    AVX2KI_Func_InVSSVPsOutV(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, src3);
        readOk = readOk && ReadVal(input, s1);
        readOk = readOk && ReadVal(input, s2);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "src3:");
        WriteVal(output, src3);
        WritePre(output, "s1:");
        WriteVal(output, s1);
        WritePre(output, "s2:");
        WriteVal(output, s2);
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
            dst.x = function(src1.x, s1, s2, src2.x, (PTReal *)&src3);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_InVSSVPsOutV() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    ST1 s1;
    ST2 s2;
    PT src3;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3,
    typename T3, typename PT, typename PTReal, typename ST, TR function(T1, ST, T2, T3, PTReal *)>
class AVX2KI_Func_InVSVVPsOutV : TemplateCommon {
public:
    AVX2KI_Func_InVSVVPsOutV(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, src3);
        readOk = readOk && ReadVal(input, src4);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "src3:");
        WriteVal(output, src3);
        WritePre(output, "src4:");
        WriteVal(output, src4);
        WritePre(output, "s:");
        WriteVal(output, s);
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
            dst.x = function(src1.x, s, src2.x, src3.x, (PTReal *)&src4);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_InVSVVPsOutV() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    PT src4;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3,
    typename T3, typename ST, TR function(T1, ST, T2, T3, int32_t)>
class AVX2KI_Func_InVSVVRoundOutV : TemplateCommon {
public:
    AVX2KI_Func_InVSVVRoundOutV(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, src3);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output, int32_t rounding)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "src3:");
        WriteVal(output, src3);
        WritePre(output, "s:");
        WriteVal(output, s);
        WritePre(output, "rounding:");
        WriteVal(output, rounding);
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
            dst.x =
                function(src1.x, s, src2.x, src3.x, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
            dst.x = function(src1.x, s, src2.x, src3.x, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
            dst.x = function(src1.x, s, src2.x, src3.x, (_MM_FROUND_TO_POS_INF |
            _MM_FROUND_NO_EXC)); WriteASetOfData(output, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
            dst.x = function(src1.x, s, src2.x, src3.x, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
            dst.x = function(src1.x, s, src2.x, src3.x, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, _MM_FROUND_CUR_DIRECTION);
        }
    }

    ~AVX2KI_Func_InVSVVRoundOutV() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3,
    typename T3, typename PT, typename PTReal, typename ST, TR function(T1, ST, T2, T3, PTReal *, int32_t)>
class AVX2KI_Func_InVSVVPsRoundOutV : TemplateCommon {
public:
    AVX2KI_Func_InVSVVPsRoundOutV(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, src3);
        readOk = readOk && ReadVal(input, src4);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output, int32_t rounding)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "src3:");
        WriteVal(output, src3);
        WritePre(output, "src4:");
        WriteVal(output, src4);
        WritePre(output, "s:");
        WriteVal(output, s);
        WritePre(output, "rounding:");
        WriteVal(output, rounding);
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
            dst.x =
                function(src1.x, s, src2.x, src3.x, (PTReal *)&src4, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
            dst.x = function(src1.x, s, src2.x, src3.x, (PTReal *)&src4, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
            dst.x = function(src1.x, s, src2.x, src3.x, (PTReal *)&src4, (_MM_FROUND_TO_POS_INF |
            _MM_FROUND_NO_EXC)); WriteASetOfData(output, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
            dst.x = function(src1.x, s, src2.x, src3.x, (PTReal *)&src4, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
            WriteASetOfData(output, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
            dst.x = function(src1.x, s, src2.x, src3.x, (PTReal *)&src4, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, _MM_FROUND_CUR_DIRECTION);
        }
    }

    ~AVX2KI_Func_InVSVVPsRoundOutV() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    PT src4;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3,
    typename T3, typename AVXT4, typename T4, typename AVXT5, typename T5, typename PT, typename PTReal, typename ST,
    TR function(ST, T1, T2, T3, T4, T5, PTReal *)>
class AVX2KI_Func_InSVVVVVPOutV : TemplateCommon {
public:
    AVX2KI_Func_InSVVVVVPOutV(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, src3);
        readOk = readOk && ReadVal(input, src4);
        readOk = readOk && ReadVal(input, src5);
        readOk = readOk && ReadVal(input, src6);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "src3:");
        WriteVal(output, src3);
        WritePre(output, "src4:");
        WriteVal(output, src4);
        WritePre(output, "src5:");
        WriteVal(output, src5);
        WritePre(output, "src6:");
        WriteVal(output, src6);
        WritePre(output, "s:");
        WriteVal(output, s);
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
            dst.x = function(s, src1.x, src2.x, src3.x, src4.x, src5.x, (PTReal *)&src6.x);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_InSVVVVVPOutV() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    AVXT4 src4;
    AVXT5 src5;
    PT src6;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3,
    typename T3, typename AVXT4, typename T4, typename AVXT5, typename T5, typename PT, typename PTReal, typename ST,
    TR function(T1, ST, T2, T3, T4, T5, PTReal *)>
class AVX2KI_Func_InVSVVVVPOutV : TemplateCommon {
public:
    AVX2KI_Func_InVSVVVVPOutV(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, src3);
        readOk = readOk && ReadVal(input, src4);
        readOk = readOk && ReadVal(input, src5);
        readOk = readOk && ReadVal(input, src6);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "src3:");
        WriteVal(output, src3);
        WritePre(output, "src4:");
        WriteVal(output, src4);
        WritePre(output, "src5:");
        WriteVal(output, src5);
        WritePre(output, "src6:");
        WriteVal(output, src6);
        WritePre(output, "s:");
        WriteVal(output, s);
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
            dst.x = function(src1.x, s, src2.x, src3.x, src4.x, src5.x, (PTReal *)&src6.x);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_InVSVVVVPOutV() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    AVXT4 src4;
    AVXT5 src5;
    PT src6;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3,
    typename T3, typename AVXT4, typename T4, typename AVXT5, typename T5, typename PT, typename PTReal,
    TR function(T1, T2, T3, T4, T5, PTReal *)>
class AVX2KI_Func_InVVVVVPOutV : TemplateCommon {
public:
    AVX2KI_Func_InVVVVVPOutV(string dataType = INT_MODE, double eps = 0.0)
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
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, src3);
        readOk = readOk && ReadVal(input, src4);
        readOk = readOk && ReadVal(input, src5);
        readOk = readOk && ReadVal(input, src6);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "src3:");
        WriteVal(output, src3);
        WritePre(output, "src4:");
        WriteVal(output, src4);
        WritePre(output, "src5:");
        WriteVal(output, src5);
        WritePre(output, "src6:");
        WriteVal(output, src6);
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
            dst.x = function(src1.x, src2.x, src3.x, src4.x, src5.x, (PTReal *)&src6.x);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_InVVVVVPOutV() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    AVXT3 src3;
    AVXT4 src4;
    AVXT5 src5;
    PT src6;
    AVXTR dst;
};

template <typename AVXT, typename T, typename TReal, typename MEM,
    AVXT function(AVXT, AVXT), AVXT load(TReal const *), void store(TReal *, AVXT),
    void prefetch(MEM const *, int)>
class AVX2KI_Func_Prefetch : TemplateCommon {
public:
    AVX2KI_Func_Prefetch(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        unitSize = (sizeof(AVXT) / sizeof(T));
        arrayLen = unitSize * AVX2KI_TEST_ARRAY_LEN;
        All_AVX2KI_Malloc(arrayLen, src1, src2, dst);
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        prefetch((MEM const *)src1, 3);
        prefetch((MEM const *)src1, 2);
        prefetch((MEM const *)src1, 1);
        prefetch((MEM const *)src2, 3);
        prefetch((MEM const *)src2, 2);
        prefetch((MEM const *)src2, 1);
        readOk = readOk && ReadArray(input, src1, arrayLen);
        readOk = readOk && ReadArray(input, src2, arrayLen);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteArray(output, src1, arrayLen);
        WritePre(output, "src2:");
        WriteArray(output, src2, arrayLen);
        WritePre(output, "output:");
        WriteArray(output, dst, arrayLen);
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
            for (int32_t i = 0; i < AVX2KI_TEST_ARRAY_LEN; ++i) {
                AVXT a = load((TReal const *)(src1 + i * unitSize));
                AVXT b = load((TReal const *)(src2 + i * unitSize));
                AVXT t = function(a, b);
                store(dst + i * unitSize, t);
            }
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_Prefetch() {}

private:
    int32_t num;
    T *src1;
    T *src2;
    T *dst;
    int32_t unitSize;
    int32_t arrayLen;
};

template <typename AVXTidx, typename Tidx, typename AVXT, typename T, typename TReal, typename MEM,
    AVXT function(AVXT, AVXT), AVXT load(TReal const *), void store(TReal *, AVXT),
#ifdef __aarch64__
    void prefetch(MEM *, Tidx, int, int)>
#else
    void prefetch(MEM const *, int)>
#endif
class AVX2KI_Func_PrefetchScatter : TemplateCommon {
public:
    AVX2KI_Func_PrefetchScatter(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        unitSize = (sizeof(AVXT) / sizeof(T));
        arrayLen = unitSize * AVX2KI_TEST_ARRAY_LEN;
        All_AVX2KI_Malloc(arrayLen, src1, src2, dst);
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, idx);
#ifdef __aarch64__
        prefetch((MEM *)src1, idx.x, 1, _MM_HINT_T0);
        prefetch((MEM *)src2, idx.x, 1, _MM_HINT_T1);
#else
        prefetch((MEM const *)src1, 3);
#endif
        readOk = readOk && ReadArray(input, src1, arrayLen);
        readOk = readOk && ReadArray(input, src2, arrayLen);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteArray(output, src1, arrayLen);
        WritePre(output, "src2:");
        WriteArray(output, src2, arrayLen);
        WritePre(output, "output:");
        WriteArray(output, dst, arrayLen);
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
            for (int32_t i = 0; i < AVX2KI_TEST_ARRAY_LEN; ++i) {
                AVXT a = load((TReal const *)(src1 + i * unitSize));
                AVXT b = load((TReal const *)(src2 + i * unitSize));
                AVXT t = function(a, b);
                store(dst + i * unitSize, t);
            }
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_PrefetchScatter() {}

private:
    int32_t num;
    AVXTidx idx;
    T *src1;
    T *src2;
    T *dst;
    int32_t unitSize;
    int32_t arrayLen;
};

template <typename AVXTidx, typename Tidx, typename AVXT, typename T, typename TReal, typename MEM,
    AVXT function(AVXT, AVXT), AVXT load(TReal const *), void store(TReal *, AVXT),
#ifdef __aarch64__
    void prefetch(Tidx, MEM const *, int, int)>
#else
    void prefetch(MEM const *, int)>
#endif
class AVX2KI_Func_PrefetchGather : TemplateCommon {
public:
    AVX2KI_Func_PrefetchGather(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        unitSize = (sizeof(AVXT) / sizeof(T));
        arrayLen = unitSize * AVX2KI_TEST_ARRAY_LEN;
        All_AVX2KI_Malloc(arrayLen, src1, src2, dst);
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, idx);
#ifdef __aarch64__
        prefetch(idx.x, (MEM const *)src1, 1, _MM_HINT_T0);
        prefetch(idx.x, (MEM const *)src2, 1, _MM_HINT_T1);
#else
        prefetch((MEM const *)src1, 3);
#endif
        readOk = readOk && ReadArray(input, src1, arrayLen);
        readOk = readOk && ReadArray(input, src2, arrayLen);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteArray(output, src1, arrayLen);
        WritePre(output, "src2:");
        WriteArray(output, src2, arrayLen);
        WritePre(output, "output:");
        WriteArray(output, dst, arrayLen);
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
            for (int32_t i = 0; i < AVX2KI_TEST_ARRAY_LEN; ++i) {
                AVXT a = load((TReal const *)(src1 + i * unitSize));
                AVXT b = load((TReal const *)(src2 + i * unitSize));
                AVXT t = function(a, b);
                store(dst + i * unitSize, t);
            }
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_PrefetchGather() {}

private:
    int32_t num;
    AVXTidx idx;
    T *src1;
    T *src2;
    T *dst;
    int32_t unitSize;
    int32_t arrayLen;
};

template <typename AVXTidx, typename Tidx, typename AVXT, typename T, typename TReal, typename MEM,
    AVXT function(AVXT, AVXT), AVXT load(TReal const *), void store(TReal *, AVXT),
#ifdef __aarch64__
    void prefetch(MEM *, Tidx, _MM_UPCONV_PS_ENUM, int, int)>
#else
    void prefetch(MEM const *, int)>
#endif
class AVX2KI_Func_PrefetchExtScatter : TemplateCommon {
public:
    AVX2KI_Func_PrefetchExtScatter(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        unitSize = (sizeof(AVXT) / sizeof(T));
        arrayLen = unitSize * AVX2KI_TEST_ARRAY_LEN;
        All_AVX2KI_Malloc(arrayLen, src1, src2, dst);
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, idx);
#ifdef __aarch64__
        prefetch((MEM *)src1, idx.x, _MM_UPCONV_PS_NONE, 1, _MM_HINT_T0);
        prefetch((MEM *)src2, idx.x, _MM_UPCONV_PS_NONE, 1, _MM_HINT_T1);
#else
        prefetch((MEM const *)src1, 3);
#endif
        readOk = readOk && ReadArray(input, src1, arrayLen);
        readOk = readOk && ReadArray(input, src2, arrayLen);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteArray(output, src1, arrayLen);
        WritePre(output, "src2:");
        WriteArray(output, src2, arrayLen);
        WritePre(output, "output:");
        WriteArray(output, dst, arrayLen);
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
            for (int32_t i = 0; i < AVX2KI_TEST_ARRAY_LEN; ++i) {
                AVXT a = load((TReal const *)(src1 + i * unitSize));
                AVXT b = load((TReal const *)(src2 + i * unitSize));
                AVXT t = function(a, b);
                store(dst + i * unitSize, t);
            }
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_PrefetchExtScatter() {}

private:
    int32_t num;
    AVXTidx idx;
    T *src1;
    T *src2;
    T *dst;
    int32_t unitSize;
    int32_t arrayLen;
};

template <typename AVXTidx, typename Tidx, typename AVXT, typename T, typename TReal, typename MEM,
    AVXT function(AVXT, AVXT), AVXT load(TReal const *), void store(TReal *, AVXT),
#ifdef __aarch64__
    void prefetch(Tidx, MEM const *, _MM_UPCONV_PS_ENUM, int, int)>
#else
    void prefetch(MEM const *, int)>
#endif
class AVX2KI_Func_PrefetchExtGather : TemplateCommon {
public:
    AVX2KI_Func_PrefetchExtGather(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        unitSize = (sizeof(AVXT) / sizeof(T));
        arrayLen = unitSize * AVX2KI_TEST_ARRAY_LEN;
        All_AVX2KI_Malloc(arrayLen, src1, src2, dst);
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, idx);
#ifdef __aarch64__
        prefetch(idx.x, (MEM const *)src1, _MM_UPCONV_PS_NONE, 1, _MM_HINT_T0);
        prefetch(idx.x, (MEM const *)src2, _MM_UPCONV_PS_NONE, 1, _MM_HINT_T1);
#else
        prefetch((MEM const *)src1, 3);
#endif
        readOk = readOk && ReadArray(input, src1, arrayLen);
        readOk = readOk && ReadArray(input, src2, arrayLen);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteArray(output, src1, arrayLen);
        WritePre(output, "src2:");
        WriteArray(output, src2, arrayLen);
        WritePre(output, "output:");
        WriteArray(output, dst, arrayLen);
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
            for (int32_t i = 0; i < AVX2KI_TEST_ARRAY_LEN; ++i) {
                AVXT a = load((TReal const *)(src1 + i * unitSize));
                AVXT b = load((TReal const *)(src2 + i * unitSize));
                AVXT t = function(a, b);
                store(dst + i * unitSize, t);
            }
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_PrefetchExtGather() {}

private:
    int32_t num;
    AVXTidx idx;
    T *src1;
    T *src2;
    T *dst;
    int32_t unitSize;
    int32_t arrayLen;
};

template <typename AVXTidx, typename Tidx, typename ST, typename AVXT, typename T, typename TReal, typename MEM,
    AVXT function(AVXT, AVXT), AVXT load(TReal const *), void store(TReal *, AVXT),
#ifdef __aarch64__
    void prefetch(MEM *, ST, Tidx, int, int)>
#else
    void prefetch(MEM const *, int)>
#endif
class AVX2KI_Func_PrefetchMaskScatter : TemplateCommon {
public:
    AVX2KI_Func_PrefetchMaskScatter(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        unitSize = (sizeof(AVXT) / sizeof(T));
        arrayLen = unitSize * AVX2KI_TEST_ARRAY_LEN;
        All_AVX2KI_Malloc(arrayLen, src1, src2, dst);
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, idx);
        readOk = readOk && ReadVal(input, s);
#ifdef __aarch64__
        prefetch((MEM *)src1, s, idx.x, 1, _MM_HINT_T0);
        prefetch((MEM *)src2, s, idx.x, 1, _MM_HINT_T1);
#else
        prefetch((MEM const *)src1, 3);
#endif
        readOk = readOk && ReadArray(input, src1, arrayLen);
        readOk = readOk && ReadArray(input, src2, arrayLen);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteArray(output, src1, arrayLen);
        WritePre(output, "src2:");
        WriteArray(output, src2, arrayLen);
        WritePre(output, "output:");
        WriteArray(output, dst, arrayLen);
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
            for (int32_t i = 0; i < AVX2KI_TEST_ARRAY_LEN; ++i) {
                AVXT a = load((TReal const *)(src1 + i * unitSize));
                AVXT b = load((TReal const *)(src2 + i * unitSize));
                AVXT t = function(a, b);
                store(dst + i * unitSize, t);
            }
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_PrefetchMaskScatter() {}

private:
    int32_t num;
    AVXTidx idx;
    ST s;
    T *src1;
    T *src2;
    T *dst;
    int32_t unitSize;
    int32_t arrayLen;
};

template <typename AVXTidx, typename Tidx, typename ST, typename AVXT, typename T, typename TReal, typename MEM,
    AVXT function(AVXT, AVXT), AVXT load(TReal const *), void store(TReal *, AVXT),
#ifdef __aarch64__
    void prefetch(Tidx, ST, MEM const *, int, int)>
#else
    void prefetch(MEM const *, int)>
#endif
class AVX2KI_Func_PrefetchMaskGather : TemplateCommon {
public:
    AVX2KI_Func_PrefetchMaskGather(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        unitSize = (sizeof(AVXT) / sizeof(T));
        arrayLen = unitSize * AVX2KI_TEST_ARRAY_LEN;
        All_AVX2KI_Malloc(arrayLen, src1, src2, dst);
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, idx);
        readOk = readOk && ReadVal(input, s);
#ifdef __aarch64__
        prefetch(idx.x, s, (MEM const *)src1, 1, _MM_HINT_T0);
        prefetch(idx.x, s, (MEM const *)src2, 1, _MM_HINT_T1);
#else
        prefetch((MEM const *)src1, 3);
#endif
        readOk = readOk && ReadArray(input, src1, arrayLen);
        readOk = readOk && ReadArray(input, src2, arrayLen);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteArray(output, src1, arrayLen);
        WritePre(output, "src2:");
        WriteArray(output, src2, arrayLen);
        WritePre(output, "output:");
        WriteArray(output, dst, arrayLen);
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
            for (int32_t i = 0; i < AVX2KI_TEST_ARRAY_LEN; ++i) {
                AVXT a = load((TReal const *)(src1 + i * unitSize));
                AVXT b = load((TReal const *)(src2 + i * unitSize));
                AVXT t = function(a, b);
                store(dst + i * unitSize, t);
            }
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_PrefetchMaskGather() {}

private:
    int32_t num;
    AVXTidx idx;
    ST s;
    T *src1;
    T *src2;
    T *dst;
    int32_t unitSize;
    int32_t arrayLen;
};

template <typename AVXTidx, typename Tidx, typename ST, typename AVXT, typename T, typename TReal, typename MEM,
    AVXT function(AVXT, AVXT), AVXT load(TReal const *), void store(TReal *, AVXT),
#ifdef __aarch64__
    void prefetch(MEM *, Tidx, int, ST, int, int)>
#else
    void prefetch(MEM const *, int)>
#endif
class AVX2KI_Func_PrefetchMaskExtScatter : TemplateCommon {
public:
    AVX2KI_Func_PrefetchMaskExtScatter(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        unitSize = (sizeof(AVXT) / sizeof(T));
        arrayLen = unitSize * AVX2KI_TEST_ARRAY_LEN;
        All_AVX2KI_Malloc(arrayLen, src1, src2, dst);
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, idx);
        readOk = readOk && ReadVal(input, s);
#ifdef __aarch64__
        prefetch((MEM *)src1, idx.x, 0, s, 1, _MM_HINT_T0);
        prefetch((MEM *)src2, idx.x, 0, s, 1, _MM_HINT_T1);
#else
        prefetch((MEM const *)src1, 3);
#endif
        readOk = readOk && ReadArray(input, src1, arrayLen);
        readOk = readOk && ReadArray(input, src2, arrayLen);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteArray(output, src1, arrayLen);
        WritePre(output, "src2:");
        WriteArray(output, src2, arrayLen);
        WritePre(output, "output:");
        WriteArray(output, dst, arrayLen);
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
            for (int32_t i = 0; i < AVX2KI_TEST_ARRAY_LEN; ++i) {
                AVXT a = load((TReal const *)(src1 + i * unitSize));
                AVXT b = load((TReal const *)(src2 + i * unitSize));
                AVXT t = function(a, b);
                store(dst + i * unitSize, t);
            }
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_PrefetchMaskExtScatter() {}

private:
    int32_t num;
    AVXTidx idx;
    ST s;
    T *src1;
    T *src2;
    T *dst;
    int32_t unitSize;
    int32_t arrayLen;
};

#endif /* AVX_OTHER_FUNC_TEMPLATE_H__ */
