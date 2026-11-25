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
