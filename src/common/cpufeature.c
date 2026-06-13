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
#include <stdio.h>
#include <stdlib.h>
#include "avx2ki_core.h"
#include "core_precomp.h"

#define CONSTRUCTOR __attribute__((constructor))

#define ARM_CPU_IMP_HISI 0x48

static int32_t gotoavx2ki_initialized = 0;

AVX2KI_API_LOCAL CONSTRUCTOR void GotoAvx2kiInit(void)
{
    int32_t expected = 0;
    if (!__atomic_compare_exchange_n(&gotoavx2ki_initialized, &expected, 1, 0, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE)) {
        return;
    }

#if defined(KSL_CPU_LIMIT) && KSL_CPU_LIMIT != 0
    int32_t cpu_id;
    __asm__ volatile("mrs %0, MIDR_EL1":"=r"(cpu_id));
    int32_t vendor = (cpu_id >> 0x18) & 0xFF;

    if (vendor != ARM_CPU_IMP_HISI) {
        fprintf(stderr, "AVX2KI: The software is running into an error, please check CPU ID.\n");
        abort();
    }
#endif

}
