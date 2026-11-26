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
#ifndef AVX2KI_CORE_H
#define AVX2KI_CORE_H

#include "avx2ki_type.h"

#ifdef __cplusplus
extern "C" {
#endif

#define GCCVERSION_LTE(majar, minor, plvl)                                      \
    (__GNUC__ < (majar) || (__GNUC__ == (majar) && __GNUC_MINOR__ < (minor)) || \
        (__GNUC__ == (majar) && __GNUC_MINOR__ == (minor) && __GNUC_PATCHLEVEL__ <= (plvl)))

/**
 * /////////////////////////////get product version info/////////////////////////////////
 * @param[out]  packageInfo   Pointer to the constant avx2ki package infomation structure.
 * @retva       Avx2kiResult    AVX2KI_STS_NO_ERR       Indicates no error.
                              AVX2KI_STS_NULL_PTR_ERR Indicates an error when any of the specified pointers is NULL.
 */
Avx2kiResult AVX2KI_GetProductVersion(Avx2kiProVersion *packageInfo);

#ifdef __cplusplus
}
#endif


#endif /* AVX2KI_CORE_H */
