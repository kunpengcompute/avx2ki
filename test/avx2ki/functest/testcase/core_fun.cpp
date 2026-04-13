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
#include <unistd.h>
#include "func_test_precomp.h"

#ifdef __aarch64__

#define CYCLE_NUM 100000

static inline unsigned long long arch_counter_get_cntvct(void)
{
    unsigned long long cntvct;
    asm volatile("mrs %0, cntvct_el0" : "=r"(cntvct));
    return cntvct;
}

TEST(_mm_malloc, BASIC_FUNC_001)
{
    const int32_t len = 100;
    void *alignPtr = _mm_malloc(len, AVX2KI_MALLOC_ALIGN);

    EXPECT_TRUE((uint64_t)alignPtr % AVX2KI_MALLOC_ALIGN == 0) << "Not Byte Aligned" << endl;

    _mm_free(alignPtr);
}

TEST(_mm_malloc, EXCEP_FUNC_001)
{
    const int32_t nonPositiveLen = 0;
    void *ptr = _mm_malloc(nonPositiveLen, AVX2KI_MALLOC_ALIGN);
    EXPECT_TRUE(ptr == NULL) << "_mm_malloc exception scene error" << endl;
    _mm_free(ptr);
}

TEST(_mm_pause, BASIC_FUNC_001)
{
    int32_t sum = 0;
    auto start1 = arch_counter_get_cntvct();

    for (int i = 0; i < CYCLE_NUM; i++) {
        sum += 1;
        _mm_pause();
    }

    auto end1 = arch_counter_get_cntvct();

    sum = 0;
    auto start2 = arch_counter_get_cntvct();
    for (int i = 0; i < CYCLE_NUM; i++) {
        sum += 1;
    }
    auto end2 = arch_counter_get_cntvct();

    auto latency1 = end1 - start1;
    auto latency2 = end2 - start2;
    cout << latency1 << " " << latency2 << endl;
    EXPECT_TRUE(latency1 > latency2) << "_mm_pause invalid" << endl;
}

TEST(AVX2KI_GetProductVersion, BASIC_FUNC_001)
{
    Avx2kiProVersion proVersion;
    (void)AVX2KI_GetProductVersion(&proVersion);
    cout << "Product Name: " << proVersion.productName << endl;
    cout << "Product Version: " << proVersion.productVersion << endl;
    cout << "Component Name: " << proVersion.componentName << endl;
    cout << "Component Version: " << proVersion.componentVersion << endl;
    cout << "Component AppendInfo: " << proVersion.componentAppendInfo << endl;
    cout << "Software Name: " << proVersion.softwareName << endl;
    cout << "Software Version: " << proVersion.softwareVersion << endl;
}

#endif