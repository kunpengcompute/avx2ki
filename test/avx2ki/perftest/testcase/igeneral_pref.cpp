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
#include "perf_test_precomp.h"

#ifdef __aarch64__
TEST(AVX2KI_GetProductVersion, BASIC_PERF_001)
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