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
 */#ifndef AVX2KI_CORE_H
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
