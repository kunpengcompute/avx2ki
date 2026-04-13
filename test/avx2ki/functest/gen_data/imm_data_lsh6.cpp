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

#include "avx_random_template.h"

#ifdef fileSuffix
#undef fileSuffix
#endif
#define fileSuffix _nmm

//1. __m128d _mm_mask3_fmsubadd_pd(__m128d a, __m128d b, __m128d c, __mmask8 k);
TEST(_mm_mask3_fmsubadd_pd, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m128d, float64_t, __mmask8>("_mm_mask3_fmsubadd_pd", AVX2KI_TEST_RANDOM_LEN);
}
//2. __m128d _mm_maskz_fmsubadd_pd(__mmask8 k, __m128d a, __m128d b, __m128d c);
TEST(_mm_maskz_fmsubadd_pd, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m128d, float64_t, __mmask8>("_mm_maskz_fmsubadd_pd", AVX2KI_TEST_RANDOM_LEN);
}
//3. __m256d _mm256_fmsubadd_pd(__m256d a, __m256d b, __m256d c);
TEST(_mm256_fmsubadd_pd, GENDATA_001){
    Random_Func_TOneInThree<__m256d, float64_t>("_mm256_fmsubadd_pd", AVX2KI_TEST_RANDOM_LEN);
}
//4. __m256d _mm256_mask_fmsubadd_pd(__m256d a, __mmask8 k, __m256d b, __m256d c);
TEST(_mm256_mask_fmsubadd_pd, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m256d, float64_t, __mmask8>("_mm256_mask_fmsubadd_pd", AVX2KI_TEST_RANDOM_LEN);
}
//5. __m256d _mm256_mask3_fmsubadd_pd(__m256d a, __m256d b, __m256d c, __mmask8 k);
TEST(_mm256_mask3_fmsubadd_pd, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m256d, float64_t, __mmask8>("_mm256_mask3_fmsubadd_pd", AVX2KI_TEST_RANDOM_LEN);
}
//6. __m256d _mm256_maskz_fmsubadd_pd(__mmask8 k, __m256d a, __m256d b, __m256d c);
TEST(_mm256_maskz_fmsubadd_pd, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m256d, float64_t, __mmask8>("_mm256_maskz_fmsubadd_pd", AVX2KI_TEST_RANDOM_LEN);
}
//7. __m512d _mm512_fmsubadd_pd(__m512d a, __m512d b, __m512d c);
TEST(_mm512_fmsubadd_pd, GENDATA_001){
    Random_Func_TOneInThree<__m512d, float64_t>("_mm512_fmsubadd_pd", AVX2KI_TEST_RANDOM_LEN);
}
//8. __m512d _mm512_mask_fmsubadd_pd(__m512d a, __mmask8 k, __m512d b, __m512d c);
TEST(_mm512_mask_fmsubadd_pd, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m512d, float64_t, __mmask8>("_mm512_mask_fmsubadd_pd", AVX2KI_TEST_RANDOM_LEN);
}
//9. __m512d _mm512_mask3_fmsubadd_pd(__m512d a, __m512d b, __m512d c, __mmask8 k);
TEST(_mm512_mask3_fmsubadd_pd, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m512d, float64_t, __mmask8>("_mm512_mask3_fmsubadd_pd", AVX2KI_TEST_RANDOM_LEN);
}
//10. __m512d _mm512_maskz_fmsubadd_pd(__mmask8 k, __m512d a, __m512d b, __m512d c);
TEST(_mm512_maskz_fmsubadd_pd, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m512d, float64_t, __mmask8>("_mm512_maskz_fmsubadd_pd", AVX2KI_TEST_RANDOM_LEN);
}
// 10
//1. __m128 _mm_fmsubadd_ps(__m128 a, __m128 b, __m128 c);
TEST(_mm_fmsubadd_ps, GENDATA_001){
    Random_Func_TOneInThree<__m128, float32_t>("_mm_fmsubadd_ps", AVX2KI_TEST_RANDOM_LEN);
}
//2. __m128 _mm_mask_fmsubadd_ps(__m128 a, __mmask8 k, __m128 b, __m128 c);
TEST(_mm_mask_fmsubadd_ps, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m128, float32_t, __mmask8>("_mm_mask_fmsubadd_ps", AVX2KI_TEST_RANDOM_LEN);
}
//3. __m128 _mm_mask3_fmsubadd_ps(__m128 a, __m128 b, __m128 c, __mmask8 k);
TEST(_mm_mask3_fmsubadd_ps, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m128, float32_t, __mmask8>("_mm_mask3_fmsubadd_ps", AVX2KI_TEST_RANDOM_LEN);
}
//4. __m128 _mm_maskz_fmsubadd_ps(__mmask8 k, __m128 a, __m128 b, __m128 c);
TEST(_mm_maskz_fmsubadd_ps, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m128, float32_t, __mmask8>("_mm_maskz_fmsubadd_ps", AVX2KI_TEST_RANDOM_LEN);
}
//5. __m256 _mm256_fmsubadd_ps(__m256 a, __m256 b, __m256 c);
TEST(_mm256_fmsubadd_ps, GENDATA_001){
    Random_Func_TOneInThree<__m256, float32_t>("_mm256_fmsubadd_ps", AVX2KI_TEST_RANDOM_LEN);
}
//6. __m256 _mm256_mask_fmsubadd_ps(__m256 a, __mmask8 k, __m256 b, __m256 c);
TEST(_mm256_mask_fmsubadd_ps, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m256, float32_t, __mmask8>("_mm256_mask_fmsubadd_ps", AVX2KI_TEST_RANDOM_LEN);
}
//7. __m256 _mm256_mask3_fmsubadd_ps(__m256 a, __m256 b, __m256 c, __mmask8 k);
TEST(_mm256_mask3_fmsubadd_ps, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m256, float32_t, __mmask8>("_mm256_mask3_fmsubadd_ps", AVX2KI_TEST_RANDOM_LEN);
}
//8. __m256 _mm256_maskz_fmsubadd_ps(__mmask8 k, __m256 a, __m256 b, __m256 c);
TEST(_mm256_maskz_fmsubadd_ps, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m256, float32_t, __mmask8>("_mm256_maskz_fmsubadd_ps", AVX2KI_TEST_RANDOM_LEN);
}
//9. __m512 _mm512_fmsubadd_ps(__m512 a, __m512 b, __m512 c);
TEST(_mm512_fmsubadd_ps, GENDATA_001){
    Random_Func_TOneInThree<__m512, float32_t>("_mm512_fmsubadd_ps", AVX2KI_TEST_RANDOM_LEN);
}
//10. __m512 _mm512_mask_fmsubadd_ps(__m512 a, __mmask16 k, __m512 b, __m512 c);
TEST(_mm512_mask_fmsubadd_ps, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m512, float32_t, __mmask16>("_mm512_mask_fmsubadd_ps", AVX2KI_TEST_RANDOM_LEN);
}
// 20
//1. __m512 _mm512_mask3_fmsubadd_ps(__m512 a, __m512 b, __m512 c, __mmask16 k);
TEST(_mm512_mask3_fmsubadd_ps, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m512, float32_t, __mmask16>("_mm512_mask3_fmsubadd_ps", AVX2KI_TEST_RANDOM_LEN);
}
//2. __m512 _mm512_maskz_fmsubadd_ps(__mmask16 k, __m512 a, __m512 b, __m512 c);
TEST(_mm512_maskz_fmsubadd_ps, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m512, float32_t, __mmask16>("_mm512_maskz_fmsubadd_ps", AVX2KI_TEST_RANDOM_LEN);
}
//3. __m128d _mm_fnmadd_pd(__m128d a, __m128d b, __m128d c);
TEST(_mm_fnmadd_pd, GENDATA_001){
    Random_Func_TOneInThree<__m128d, float64_t>("_mm_fnmadd_pd", AVX2KI_TEST_RANDOM_LEN);
}
//4. __m128d _mm_mask_fnmadd_pd(__m128d a, __mmask8 k, __m128d b, __m128d c);
TEST(_mm_mask_fnmadd_pd, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m128d, float64_t, __mmask8>("_mm_mask_fnmadd_pd", AVX2KI_TEST_RANDOM_LEN);
}
//5. __m128d _mm_mask3_fnmadd_pd(__m128d a, __m128d b, __m128d c, __mmask8 k);
TEST(_mm_mask3_fnmadd_pd, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m128d, float64_t, __mmask8>("_mm_mask3_fnmadd_pd", AVX2KI_TEST_RANDOM_LEN);
}
//6. __m128d _mm_maskz_fnmadd_pd(__mmask8 k, __m128d a, __m128d b, __m128d c);
TEST(_mm_maskz_fnmadd_pd, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m128d, float64_t, __mmask8>("_mm_maskz_fnmadd_pd", AVX2KI_TEST_RANDOM_LEN);
}
//7. __m256d _mm256_fnmadd_pd(__m256d a, __m256d b, __m256d c);
TEST(_mm256_fnmadd_pd, GENDATA_001){
    Random_Func_TOneInThree<__m256d, float64_t>("_mm256_fnmadd_pd", AVX2KI_TEST_RANDOM_LEN);
}
//8. __m256d _mm256_mask_fnmadd_pd(__m256d a, __mmask8 k, __m256d b, __m256d c);
TEST(_mm256_mask_fnmadd_pd, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m256d, float64_t, __mmask8>("_mm256_mask_fnmadd_pd", AVX2KI_TEST_RANDOM_LEN);
}
//9. __m256d _mm256_mask3_fnmadd_pd(__m256d a, __m256d b, __m256d c, __mmask8 k);
TEST(_mm256_mask3_fnmadd_pd, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m256d, float64_t, __mmask8>("_mm256_mask3_fnmadd_pd", AVX2KI_TEST_RANDOM_LEN);
}
//10. __m256d _mm256_maskz_fnmadd_pd(__mmask8 k, __m256d a, __m256d b, __m256d c);
TEST(_mm256_maskz_fnmadd_pd, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m256d, float64_t, __mmask8>("_mm256_maskz_fnmadd_pd", AVX2KI_TEST_RANDOM_LEN);
}

// 30
//1. __m512d _mm512_fnmadd_pd(__m512d a, __m512d b, __m512d c);
TEST(_mm512_fnmadd_pd, GENDATA_001){
    Random_Func_TOneInThree<__m512d, float64_t>("_mm512_fnmadd_pd", AVX2KI_TEST_RANDOM_LEN);
}
//2. __m512d _mm512_mask_fnmadd_pd(__m512d a, __mmask8 k, __m512d b, __m512d c);
TEST(_mm512_mask_fnmadd_pd, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m512d, float64_t, __mmask8>("_mm512_mask_fnmadd_pd", AVX2KI_TEST_RANDOM_LEN);
}
//3. __m512d _mm512_mask3_fnmadd_pd(__m512d a, __m512d b, __m512d c, __mmask8 k);
TEST(_mm512_mask3_fnmadd_pd, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m512d, float64_t, __mmask8>("_mm512_mask3_fnmadd_pd", AVX2KI_TEST_RANDOM_LEN);
}
//4. __m512d _mm512_maskz_fnmadd_pd(__mmask8 k, __m512d a, __m512d b, __m512d c);
TEST(_mm512_maskz_fnmadd_pd, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m512d, float64_t, __mmask8>("_mm512_maskz_fnmadd_pd", AVX2KI_TEST_RANDOM_LEN);
}
//5. __m128 _mm_fnmadd_ps(__m128 a, __m128 b, __m128 c);
TEST(_mm_fnmadd_ps, GENDATA_001){
    Random_Func_TOneInThree<__m128, float32_t>("_mm_fnmadd_ps", AVX2KI_TEST_RANDOM_LEN);
}
//6. __m128 _mm_mask_fnmadd_ps(__m128 a, __mmask8 k, __m128 b, __m128 c);
TEST(_mm_mask_fnmadd_ps, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m128, float32_t, __mmask8>("_mm_mask_fnmadd_ps", AVX2KI_TEST_RANDOM_LEN);
}
//7. __m128 _mm_mask3_fnmadd_ps(__m128 a, __m128 b, __m128 c, __mmask8 k);
TEST(_mm_mask3_fnmadd_ps, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m128, float32_t, __mmask8>("_mm_mask3_fnmadd_ps", AVX2KI_TEST_RANDOM_LEN);
}
//8. __m128 _mm_maskz_fnmadd_ps(__mmask8 k, __m128 a, __m128 b, __m128 c);
TEST(_mm_maskz_fnmadd_ps, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m128, float32_t, __mmask8>("_mm_maskz_fnmadd_ps", AVX2KI_TEST_RANDOM_LEN);
}
//9. __m256 _mm256_fnmadd_ps(__m256 a, __m256 b, __m256 c);
TEST(_mm256_fnmadd_ps, GENDATA_001){
    Random_Func_TOneInThree<__m256, float32_t>("_mm256_fnmadd_ps", AVX2KI_TEST_RANDOM_LEN);
}
//10. __m256 _mm256_mask_fnmadd_ps(__m256 a, __mmask8 k, __m256 b, __m256 c);
TEST(_mm256_mask_fnmadd_ps, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m256, float32_t, __mmask8>("_mm256_mask_fnmadd_ps", AVX2KI_TEST_RANDOM_LEN);
}

// 40
//1. __m256 _mm256_mask3_fnmadd_ps(__m256 a, __m256 b, __m256 c, __mmask8 k);
TEST(_mm256_mask3_fnmadd_ps, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m256, float32_t, __mmask8>("_mm256_mask3_fnmadd_ps", AVX2KI_TEST_RANDOM_LEN);
}
//2. __m256 _mm256_maskz_fnmadd_ps(__mmask8 k, __m256 a, __m256 b, __m256 c);
TEST(_mm256_maskz_fnmadd_ps, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m256, float32_t, __mmask8>("_mm256_maskz_fnmadd_ps", AVX2KI_TEST_RANDOM_LEN);
}
//3. __m512 _mm512_fnmadd_ps(__m512 a, __m512 b, __m512 c);
TEST(_mm512_fnmadd_ps, GENDATA_001){
    Random_Func_TOneInThree<__m512, float32_t>("_mm512_fnmadd_ps", AVX2KI_TEST_RANDOM_LEN);
}
//4. __m512 _mm512_mask_fnmadd_ps(__m512 a, __mmask16 k, __m512 b, __m512 c);
TEST(_mm512_mask_fnmadd_ps, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m512, float32_t, __mmask16>("_mm512_mask_fnmadd_ps", AVX2KI_TEST_RANDOM_LEN);
}
//5. __m512 _mm512_mask3_fnmadd_ps(__m512 a, __m512 b, __m512 c, __mmask16 k);
TEST(_mm512_mask3_fnmadd_ps, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m512, float32_t, __mmask16>("_mm512_mask3_fnmadd_ps", AVX2KI_TEST_RANDOM_LEN);
}
//6. __m512 _mm512_maskz_fnmadd_ps(__mmask16 k, __m512 a, __m512 b, __m512 c);
TEST(_mm512_maskz_fnmadd_ps, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m512, float32_t, __mmask16>("_mm512_maskz_fnmadd_ps", AVX2KI_TEST_RANDOM_LEN);
}
//7. __m128d _mm_fnmadd_sd(__m128d a, __m128d b, __m128d c);
TEST(_mm_fnmadd_sd, GENDATA_001){
    Random_Func_TOneInThree<__m128d, float64_t>("_mm_fnmadd_sd", AVX2KI_TEST_RANDOM_LEN);
}
//8. __m128d _mm_mask_fnmadd_sd(__m128d a, __mmask8 k, __m128d b, __m128d c);
TEST(_mm_mask_fnmadd_sd, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m128d, float64_t, __mmask8>("_mm_mask_fnmadd_sd", AVX2KI_TEST_RANDOM_LEN);
}
//9. __m128d _mm_mask3_fnmadd_sd(__m128d a, __m128d b, __m128d c, __mmask8 k);
TEST(_mm_mask3_fnmadd_sd, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m128d, float64_t, __mmask8>("_mm_mask3_fnmadd_sd", AVX2KI_TEST_RANDOM_LEN);
}
//10. __m128d _mm_maskz_fnmadd_sd(__mmask8 k, __m128d a, __m128d b, __m128d c);
TEST(_mm_maskz_fnmadd_sd, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m128d, float64_t, __mmask8>("_mm_maskz_fnmadd_sd", AVX2KI_TEST_RANDOM_LEN);
}
// 50
//1. __m128 _mm_fnmadd_ss(__m128 a, __m128 b, __m128 c);
TEST(_mm_fnmadd_ss, GENDATA_001){
    Random_Func_TOneInThree<__m128, float32_t>("_mm_fnmadd_ss", AVX2KI_TEST_RANDOM_LEN);
}
//2. __m128 _mm_mask_fnmadd_ss(__m128 a, __mmask8 k, __m128 b, __m128 c);
TEST(_mm_mask_fnmadd_ss, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m128, float32_t, __mmask8>("_mm_mask_fnmadd_ss", AVX2KI_TEST_RANDOM_LEN);
}
//3. __m128 _mm_mask3_fnmadd_ss(__m128 a, __m128 b, __m128 c, __mmask8 k);
TEST(_mm_mask3_fnmadd_ss, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m128, float32_t, __mmask8>("_mm_mask3_fnmadd_ss", AVX2KI_TEST_RANDOM_LEN);
}
//4. __m128 _mm_maskz_fnmadd_ss(__mmask8 k, __m128 a, __m128 b, __m128 c);
TEST(_mm_maskz_fnmadd_ss, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m128, float32_t, __mmask8>("_mm_maskz_fnmadd_ss", AVX2KI_TEST_RANDOM_LEN);
}
//5. __m128d _mm_fnmsub_pd(__m128d a, __m128d b, __m128d c);
TEST(_mm_fnmsub_pd, GENDATA_001){
    Random_Func_TOneInThree<__m128d, float64_t>("_mm_fnmsub_pd", AVX2KI_TEST_RANDOM_LEN);
}
//6. __m128d _mm_mask_fnmsub_pd(__m128d a, __mmask8 k, __m128d b, __m128d c);
TEST(_mm_mask_fnmsub_pd, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m128d, float64_t, __mmask8>("_mm_mask_fnmsub_pd", AVX2KI_TEST_RANDOM_LEN);
}
//7. __m128d _mm_mask3_fnmsub_pd(__m128d a, __m128d b, __m128d c, __mmask8 k);
TEST(_mm_mask3_fnmsub_pd, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m128d, float64_t, __mmask8>("_mm_mask3_fnmsub_pd", AVX2KI_TEST_RANDOM_LEN);
}
//8. __m128d _mm_maskz_fnmsub_pd(__mmask8 k, __m128d a, __m128d b, __m128d c);
TEST(_mm_maskz_fnmsub_pd, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m128d, float64_t, __mmask8>("_mm_maskz_fnmsub_pd", AVX2KI_TEST_RANDOM_LEN);
}
//9. __m256d _mm256_fnmsub_pd(__m256d a, __m256d b, __m256d c);
TEST(_mm256_fnmsub_pd, GENDATA_001){
    Random_Func_TOneInThree<__m256d, float64_t>("_mm256_fnmsub_pd", AVX2KI_TEST_RANDOM_LEN);
}
//10. __m256d _mm256_mask_fnmsub_pd(__m256d a, __mmask8 k, __m256d b, __m256d c);
TEST(_mm256_mask_fnmsub_pd, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m256d, float64_t, __mmask8>("_mm256_mask_fnmsub_pd", AVX2KI_TEST_RANDOM_LEN);
}
// 60
//1. __m256d _mm256_mask3_fnmsub_pd(__m256d a, __m256d b, __m256d c, __mmask8 k);
TEST(_mm256_mask3_fnmsub_pd, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m256d, float64_t, __mmask8>("_mm256_mask3_fnmsub_pd", AVX2KI_TEST_RANDOM_LEN);
}
//2. __m256d _mm256_maskz_fnmsub_pd(__mmask8 k, __m256d a, __m256d b, __m256d c);
TEST(_mm256_maskz_fnmsub_pd, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m256d, float64_t, __mmask8>("_mm256_maskz_fnmsub_pd", AVX2KI_TEST_RANDOM_LEN);
}
//3. __m512d _mm512_fnmsub_pd(__m512d a, __m512d b, __m512d c);
TEST(_mm512_fnmsub_pd, GENDATA_001){
    Random_Func_TOneInThree<__m512d, float64_t>("_mm512_fnmsub_pd", AVX2KI_TEST_RANDOM_LEN);
}
//4. __m512d _mm512_mask_fnmsub_pd(__m512d a, __mmask8 k, __m512d b, __m512d c);
TEST(_mm512_mask_fnmsub_pd, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m512d, float64_t, __mmask8>("_mm512_mask_fnmsub_pd", AVX2KI_TEST_RANDOM_LEN);
}
//5. __m512d _mm512_mask3_fnmsub_pd(__m512d a, __m512d b, __m512d c, __mmask8 k);
TEST(_mm512_mask3_fnmsub_pd, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m512d, float64_t, __mmask8>("_mm512_mask3_fnmsub_pd", AVX2KI_TEST_RANDOM_LEN);
}
//6. __m512d _mm512_maskz_fnmsub_pd(__mmask8 k, __m512d a, __m512d b, __m512d c);
TEST(_mm512_maskz_fnmsub_pd, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m512d, float64_t, __mmask8>("_mm512_maskz_fnmsub_pd", AVX2KI_TEST_RANDOM_LEN);
}
//7. __m128 _mm_fnmsub_ps(__m128 a, __m128 b, __m128 c);
TEST(_mm_fnmsub_ps, GENDATA_001){
    Random_Func_TOneInThree<__m128, float32_t>("_mm_fnmsub_ps", AVX2KI_TEST_RANDOM_LEN);
}
//8. __m128 _mm_mask_fnmsub_ps(__m128 a, __mmask8 k, __m128 b, __m128 c);
TEST(_mm_mask_fnmsub_ps, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m128, float32_t, __mmask8>("_mm_mask_fnmsub_ps", AVX2KI_TEST_RANDOM_LEN);
}
//9. __m128 _mm_mask3_fnmsub_ps(__m128 a, __m128 b, __m128 c, __mmask8 k);
TEST(_mm_mask3_fnmsub_ps, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m128, float32_t, __mmask8>("_mm_mask3_fnmsub_ps", AVX2KI_TEST_RANDOM_LEN);
}
//10. __m128 _mm_maskz_fnmsub_ps(__mmask8 k, __m128 a, __m128 b, __m128 c);
TEST(_mm_maskz_fnmsub_ps, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m128, float32_t, __mmask8>("_mm_maskz_fnmsub_ps", AVX2KI_TEST_RANDOM_LEN);
}
// 70
//1. __m256 _mm256_fnmsub_ps(__m256 a, __m256 b, __m256 c);
TEST(_mm256_fnmsub_ps, GENDATA_001){
    Random_Func_TOneInThree<__m256, float32_t>("_mm256_fnmsub_ps", AVX2KI_TEST_RANDOM_LEN);
}
//2. __m256 _mm256_mask_fnmsub_ps(__m256 a, __mmask8 k, __m256 b, __m256 c);
TEST(_mm256_mask_fnmsub_ps, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m256, float32_t, __mmask8>("_mm256_mask_fnmsub_ps", AVX2KI_TEST_RANDOM_LEN);
}
//3. __m256 _mm256_mask3_fnmsub_ps(__m256 a, __m256 b, __m256 c, __mmask8 k);
TEST(_mm256_mask3_fnmsub_ps, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m256, float32_t, __mmask8>("_mm256_mask3_fnmsub_ps", AVX2KI_TEST_RANDOM_LEN);
}
//4. __m256 _mm256_maskz_fnmsub_ps(__mmask8 k, __m256 a, __m256 b, __m256 c);
TEST(_mm256_maskz_fnmsub_ps, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m256, float32_t, __mmask8>("_mm256_maskz_fnmsub_ps", AVX2KI_TEST_RANDOM_LEN);
}
//5. __m512 _mm512_fnmsub_ps(__m512 a, __m512 b, __m512 c);
TEST(_mm512_fnmsub_ps, GENDATA_001){
    Random_Func_TOneInThree<__m512, float32_t>("_mm512_fnmsub_ps", AVX2KI_TEST_RANDOM_LEN);
}
//6. __m512 _mm512_mask_fnmsub_ps(__m512 a, __mmask16 k, __m512 b, __m512 c);
TEST(_mm512_mask_fnmsub_ps, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m512, float32_t, __mmask16>("_mm512_mask_fnmsub_ps", AVX2KI_TEST_RANDOM_LEN);
}
//7. __m512 _mm512_mask3_fnmsub_ps(__m512 a, __m512 b, __m512 c, __mmask16 k);
TEST(_mm512_mask3_fnmsub_ps, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m512, float32_t, __mmask16>("_mm512_mask3_fnmsub_ps", AVX2KI_TEST_RANDOM_LEN);
}
//8. __m512 _mm512_maskz_fnmsub_ps(__mmask16 k, __m512 a, __m512 b, __m512 c);
TEST(_mm512_maskz_fnmsub_ps, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m512, float32_t, __mmask16>("_mm512_maskz_fnmsub_ps", AVX2KI_TEST_RANDOM_LEN);
}
//9. __m128d _mm_fnmsub_sd(__m128d a, __m128d b, __m128d c);
TEST(_mm_fnmsub_sd, GENDATA_001){
    Random_Func_TOneInThree<__m128d, float64_t>("_mm_fnmsub_sd", AVX2KI_TEST_RANDOM_LEN);
}
//10. __m128d _mm_mask_fnmsub_sd(__m128d a, __mmask8 k, __m128d b, __m128d c);
TEST(_mm_mask_fnmsub_sd, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m128d, float64_t, __mmask8>("_mm_mask_fnmsub_sd", AVX2KI_TEST_RANDOM_LEN);
}
// 80
//1. __m128d _mm_mask3_fnmsub_sd(__m128d a, __m128d b, __m128d c, __mmask8 k);
TEST(_mm_mask3_fnmsub_sd, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m128d, float64_t, __mmask8>("_mm_mask3_fnmsub_sd", AVX2KI_TEST_RANDOM_LEN);
}
//2. __m128d _mm_maskz_fnmsub_sd(__mmask8 k, __m128d a, __m128d b, __m128d c);
TEST(_mm_maskz_fnmsub_sd, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m128d, float64_t, __mmask8>("_mm_maskz_fnmsub_sd", AVX2KI_TEST_RANDOM_LEN);
}
//3. __m128 _mm_fnmsub_ss(__m128 a, __m128 b, __m128 c);
TEST(_mm_fnmsub_ss, GENDATA_001){
    Random_Func_TOneInThree<__m128, float32_t>("_mm_fnmsub_ss", AVX2KI_TEST_RANDOM_LEN);
}
//4. __m128 _mm_mask_fnmsub_ss(__m128 a, __mmask8 k, __m128 b, __m128 c);
TEST(_mm_mask_fnmsub_ss, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m128, float32_t, __mmask8>("_mm_mask_fnmsub_ss", AVX2KI_TEST_RANDOM_LEN);
}
//5. __m128 _mm_mask3_fnmsub_ss(__m128 a, __m128 b, __m128 c, __mmask8 k);
TEST(_mm_mask3_fnmsub_ss, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m128, float32_t, __mmask8>("_mm_mask3_fnmsub_ss", AVX2KI_TEST_RANDOM_LEN);
}
//6. __m128 _mm_maskz_fnmsub_ss(__mmask8 k, __m128 a, __m128 b, __m128 c);
TEST(_mm_maskz_fnmsub_ss, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m128, float32_t, __mmask8>("_mm_maskz_fnmsub_ss", AVX2KI_TEST_RANDOM_LEN);
}


//7. __m256i _mm256_hadd_epi16(__m256i a, __m256i b);
TEST(_mm256_hadd_epi16, GENDATA_001){
    Random_Func_TOneInTwo<__m256i, int16_t>("_mm256_hadd_epi16", AVX2KI_TEST_RANDOM_LEN);
}
//8. __m256i _mm256_hadd_epi32(__m256i a, __m256i b);
TEST(_mm256_hadd_epi32, GENDATA_001){
    Random_Func_TOneInTwo<__m256i, int32_t>("_mm256_hadd_epi32", AVX2KI_TEST_RANDOM_LEN);
}
//9. __m256d _mm256_hadd_pd(__m256d a, __m256d b);
TEST(_mm256_hadd_pd, GENDATA_001){
    Random_Func_TOneInTwo<__m256d, float64_t>("_mm256_hadd_pd", AVX2KI_TEST_RANDOM_LEN);
}
//10. __m256 _mm256_hadd_ps(__m256 a, __m256 b);
TEST(_mm256_hadd_ps, GENDATA_001){
    Random_Func_TOneInTwo<__m256, float32_t>("_mm256_hadd_ps", AVX2KI_TEST_RANDOM_LEN);
}
// 90
//1. __m256i _mm256_hsub_epi16(__m256i a, __m256i b);
TEST(_mm256_hsub_epi16, GENDATA_001){
    Random_Func_TOneInTwo<__m256i, int16_t>("_mm256_hsub_epi16", AVX2KI_TEST_RANDOM_LEN);
}
//2. __m256i _mm256_hsub_epi32(__m256i a, __m256i b);
TEST(_mm256_hsub_epi32, GENDATA_001){
    Random_Func_TOneInTwo<__m256i, int32_t>("_mm256_hsub_epi32", AVX2KI_TEST_RANDOM_LEN);
}
//3. __m256d _mm256_hsub_pd(__m256d a, __m256d b);
TEST(_mm256_hsub_pd, GENDATA_001){
    Random_Func_TOneInTwo<__m256d, float64_t>("_mm256_hsub_pd", AVX2KI_TEST_RANDOM_LEN);
}
//4. __m256 _mm256_hsub_ps(__m256 a, __m256 b);
TEST(_mm256_hsub_ps, GENDATA_001){
    Random_Func_TOneInTwo<__m256, float32_t>("_mm256_hsub_ps", AVX2KI_TEST_RANDOM_LEN);
}
//5. __m128i _mm_lzcnt_epi32(__m128i a);
TEST(_mm_lzcnt_epi32, GENDATA_001){
    Random_Func_TOneInOne<__m128i, int32_t>("_mm_lzcnt_epi32", AVX2KI_TEST_RANDOM_LEN);
}


//6. __m128i _mm_mask_lzcnt_epi32(__m128i src, __mmask8 k, __m128i a);
TEST(_mm_mask_lzcnt_epi32, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m128i, int32_t, __m128i, int32_t, __mmask8>("_mm_mask_lzcnt_epi32", AVX2KI_TEST_RANDOM_LEN);
}
//7. __m128i _mm_maskz_lzcnt_epi32(__mmask8 k, __m128i a);
TEST(_mm_maskz_lzcnt_epi32, GENDATA_001){
    Random_Func_TTwoInTwoSOne<__m128i, int32_t, __mmask8>("_mm_maskz_lzcnt_epi32", AVX2KI_TEST_RANDOM_LEN);
}
//8. __m256i _mm256_lzcnt_epi32(__m256i a);
TEST(_mm256_lzcnt_epi32, GENDATA_001){
    Random_Func_TOneInTwo<__m256i, int32_t>("_mm256_lzcnt_epi32", AVX2KI_TEST_RANDOM_LEN);
}
//9. __m256i _mm256_mask_lzcnt_epi32(__m256i src, __mmask8 k, __m256i a);
TEST(_mm256_mask_lzcnt_epi32, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m256i, int32_t, __m256i, int32_t, __mmask8>("_mm256_mask_lzcnt_epi32", AVX2KI_TEST_RANDOM_LEN);
}
//10. __m256i _mm256_maskz_lzcnt_epi32(__mmask8 k, __m256i a);
TEST(_mm256_maskz_lzcnt_epi32, GENDATA_001){
    Random_Func_TTwoInTwoSOne<__m256i, int32_t, __mmask8>("_mm256_maskz_lzcnt_epi32", AVX2KI_TEST_RANDOM_LEN);
}

// 100
//1. __m512i _mm512_lzcnt_epi32(__m512i a);
TEST(_mm512_lzcnt_epi32, GENDATA_001){
    Random_Func_TOneInTwo<__m512i, int32_t>("_mm512_lzcnt_epi32", AVX2KI_TEST_RANDOM_LEN);
}
//2. __m512i _mm512_mask_lzcnt_epi32(__m512i src, __mmask16 k, __m512i a);
TEST(_mm512_mask_lzcnt_epi32, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m512i, int32_t, __m512i, int32_t, __mmask16>("_mm512_mask_lzcnt_epi32", AVX2KI_TEST_RANDOM_LEN);
}
//3. __m512i _mm512_maskz_lzcnt_epi32(__mmask16 k, __m512i a);
TEST(_mm512_maskz_lzcnt_epi32, GENDATA_001){
    Random_Func_TTwoInTwoSOne<__m512i, int32_t, __mmask16>("_mm512_maskz_lzcnt_epi32", AVX2KI_TEST_RANDOM_LEN);
}
//4. __m128i _mm_lzcnt_epi64(__m128i a);
TEST(_mm_lzcnt_epi64, GENDATA_001){
    Random_Func_TOneInTwo<__m128i, int32_t>("_mm_lzcnt_epi64", AVX2KI_TEST_RANDOM_LEN);
}
//5. __m128i _mm_mask_lzcnt_epi64(__m128i src, __mmask8 k, __m128i a);
TEST(_mm_mask_lzcnt_epi64, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m128i, int64_t, __m128i, int32_t, __mmask8>("_mm_mask_lzcnt_epi64", AVX2KI_TEST_RANDOM_LEN);
}
//6. __m128i _mm_maskz_lzcnt_epi64(__mmask8 k, __m128i a);
TEST(_mm_maskz_lzcnt_epi64, GENDATA_001){
    Random_Func_TTwoInTwoSOne<__m128i, int32_t, __mmask8>("_mm_maskz_lzcnt_epi64", AVX2KI_TEST_RANDOM_LEN);
}
//7. __m256i _mm256_lzcnt_epi64(__m256i a);
TEST(_mm256_lzcnt_epi64, GENDATA_001){
    Random_Func_TOneInTwo<__m256i, int32_t>("_mm256_lzcnt_epi64", AVX2KI_TEST_RANDOM_LEN);
}
//8. __m256i _mm256_mask_lzcnt_epi64(__m256i src, __mmask8 k, __m256i a);
TEST(_mm256_mask_lzcnt_epi64, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m256i, int64_t, __m256i, int32_t, __mmask8>("_mm256_mask_lzcnt_epi64", AVX2KI_TEST_RANDOM_LEN);
}
//9. __m256i _mm256_maskz_lzcnt_epi64(__mmask8 k, __m256i a);
TEST(_mm256_maskz_lzcnt_epi64, GENDATA_001){
    Random_Func_TTwoInTwoSOne<__m256i, int32_t, __mmask8>("_mm256_maskz_lzcnt_epi64", AVX2KI_TEST_RANDOM_LEN);
}
//10. __m512i _mm512_lzcnt_epi64(__m512i a);
TEST(_mm512_lzcnt_epi64, GENDATA_001){
    Random_Func_TOneInTwo<__m512i, int32_t>("_mm512_lzcnt_epi64", AVX2KI_TEST_RANDOM_LEN);
}
// 110
//1. __m512i _mm512_mask_lzcnt_epi64(__m512i src, __mmask8 k, __m512i a);
TEST(_mm512_mask_lzcnt_epi64, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m512i, int64_t, __m512i, int32_t, __mmask8>("_mm512_mask_lzcnt_epi64", AVX2KI_TEST_RANDOM_LEN);
}
//2. __m512i _mm512_maskz_lzcnt_epi64(__mmask8 k, __m512i a);
TEST(_mm512_maskz_lzcnt_epi64, GENDATA_001){
    Random_Func_TTwoInTwoSOne<__m512i, int32_t, __mmask8>("_mm512_maskz_lzcnt_epi64", AVX2KI_TEST_RANDOM_LEN);
}
//3. __m128i _mm_mask_max_epi16(__m128i src, __mmask8 k, __m128i a, __m128i b);
TEST(_mm_mask_max_epi16, GENDATA_001){
    Random_Func_TFourInFourSOne<__m128i, int16_t, __m128i, int16_t, __m128i, int16_t, __mmask8>("_mm_mask_max_epi16", AVX2KI_TEST_RANDOM_LEN);
}
//4. __m128i _mm_maskz_max_epi16(__mmask8 k, __m128i a, __m128i b);
TEST(_mm_maskz_max_epi16, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m128i, int16_t, __m128i, int16_t, __mmask8>("_mm_maskz_max_epi16", AVX2KI_TEST_RANDOM_LEN);
}
//5. __m256i _mm256_mask_max_epi16(__m256i src, __mmask16 k, __m256i a, __m256i b);
TEST(_mm256_mask_max_epi16, GENDATA_001){
    Random_Func_TFourInFourSOne<__m256i, int16_t, __m256i, int16_t, __m256i, int16_t, __mmask16>("_mm256_mask_max_epi16", AVX2KI_TEST_RANDOM_LEN);
}
//6. __m256i _mm256_maskz_max_epi16(__mmask16 k, __m256i a, __m256i b);
TEST(_mm256_maskz_max_epi16, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m256i, int16_t, __m256i, int16_t, __mmask16>("_mm256_maskz_max_epi16", AVX2KI_TEST_RANDOM_LEN);
}
//7. __m256i _mm256_max_epi16(__m256i a, __m256i b);
TEST(_mm256_max_epi16, GENDATA_001){
    Random_Func_TTwoInTwo<__m256i, int16_t, __m256i, int16_t>("_mm256_max_epi16", AVX2KI_TEST_RANDOM_LEN);
}
//8. __m512i _mm512_mask_max_epi16(__m512i src, __mmask32 k, __m512i a, __m512i b);
TEST(_mm512_mask_max_epi16, GENDATA_001){
    Random_Func_TFourInFourSOne<__m512i, int16_t, __m512i, int16_t, __m512i, int16_t, __mmask32>("_mm512_mask_max_epi16", AVX2KI_TEST_RANDOM_LEN);
}
//9. __m512i _mm512_maskz_max_epi16(__mmask32 k, __m512i a, __m512i b);
TEST(_mm512_maskz_max_epi16, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m512i, int16_t, __m512i, int16_t, __mmask32>("_mm512_maskz_max_epi16", AVX2KI_TEST_RANDOM_LEN);
}
//10. __m512i _mm512_max_epi16(__m512i a, __m512i b);
TEST(_mm512_max_epi16, GENDATA_001){
    Random_Func_TTwoInTwo<__m512i, int16_t, __m512i, int16_t>("_mm512_max_epi16", AVX2KI_TEST_RANDOM_LEN);
}
// 120
//1. __m128i _mm_mask_max_epi32(__m128i src, __mmask8 k, __m128i a, __m128i b);
TEST(_mm_mask_max_epi32, GENDATA_001){
    Random_Func_TFourInFourSOne<__m128i, int32_t, __m128i, int32_t, __m128i, int32_t, __mmask8>("_mm_mask_max_epi32", AVX2KI_TEST_RANDOM_LEN);
}
//2. __m128i _mm_maskz_max_epi32(__mmask8 k, __m128i a, __m128i b);
TEST(_mm_maskz_max_epi32, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m128i, int32_t, __m128i, int32_t, __mmask8>("_mm_maskz_max_epi32", AVX2KI_TEST_RANDOM_LEN);
}
//3. __m256i _mm256_mask_max_epi32(__m256i src, __mmask8 k, __m256i a, __m256i b);
TEST(_mm256_mask_max_epi32, GENDATA_001){
    Random_Func_TFourInFourSOne<__m256i, int32_t, __m256i, int32_t, __m256i, int32_t, __mmask8>("_mm256_mask_max_epi32", AVX2KI_TEST_RANDOM_LEN);
}
//4. __m256i _mm256_maskz_max_epi32(__mmask8 k, __m256i a, __m256i b);
TEST(_mm256_maskz_max_epi32, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m256i, int32_t, __m256i, int32_t, __mmask8>("_mm256_maskz_max_epi32", AVX2KI_TEST_RANDOM_LEN);
}
//5. __m512i _mm512_mask_max_epi32(__m512i src, __mmask16 k, __m512i a, __m512i b);
TEST(_mm512_mask_max_epi32, GENDATA_001){
    Random_Func_TFourInFourSOne<__m512i, int32_t, __m512i, int32_t, __m512i, int32_t, __mmask16>("_mm512_mask_max_epi32", AVX2KI_TEST_RANDOM_LEN);
}
//6. __m512i _mm512_maskz_max_epi32(__mmask16 k, __m512i a, __m512i b);
TEST(_mm512_maskz_max_epi32, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m512i, int32_t, __m512i, int32_t, __mmask16>("_mm512_maskz_max_epi32", AVX2KI_TEST_RANDOM_LEN);
}
//7. __m128i _mm_mask_max_epi64(__m128i src, __mmask8 k, __m128i a, __m128i b);
TEST(_mm_mask_max_epi64, GENDATA_001){
    Random_Func_TFourInFourSOne<__m128i, int32_t, __m128i, int32_t, __m128i, int32_t, __mmask8>("_mm_mask_max_epi64", AVX2KI_TEST_RANDOM_LEN);
}
//8. __m128i _mm_maskz_max_epi64(__mmask8 k, __m128i a, __m128i b);
TEST(_mm_maskz_max_epi64, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m128i, int32_t, __m128i, int32_t, __mmask8>("_mm_maskz_max_epi64", AVX2KI_TEST_RANDOM_LEN);
}
//9. __m128i _mm_max_epi64(__m128i a, __m128i b);
TEST(_mm_max_epi64, GENDATA_001){
    Random_Func_TTwoInTwo<__m128i, int64_t, __m128i, int64_t>("_mm_max_epi64", AVX2KI_TEST_RANDOM_LEN);
}
//10. __m256i _mm256_mask_max_epi64(__m256i src, __mmask8 k, __m256i a, __m256i b);
TEST(_mm256_mask_max_epi64, GENDATA_001){
    Random_Func_TFourInFourSOne<__m256i, int64_t, __m256i, int64_t, __m256i, int64_t, __mmask8>("_mm256_mask_max_epi64", AVX2KI_TEST_RANDOM_LEN);
}
// 130
//1. __m256i _mm256_maskz_max_epi64(__mmask8 k, __m256i a, __m256i b);
TEST(_mm256_maskz_max_epi64, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m256i, int64_t, __m256i, int64_t, __mmask8>("_mm256_maskz_max_epi64", AVX2KI_TEST_RANDOM_LEN);
}
//2. __m256i _mm256_max_epi64(__m256i a, __m256i b);
TEST(_mm256_max_epi64, GENDATA_001){
    Random_Func_TTwoInTwo<__m256i, int64_t, __m256i, int64_t>("_mm256_max_epi64", AVX2KI_TEST_RANDOM_LEN);
}
//3. __m512i _mm512_mask_max_epi64(__m512i src, __mmask8 k, __m512i a, __m512i b);
TEST(_mm512_mask_max_epi64, GENDATA_001){
    Random_Func_TFourInFourSOne<__m512i, int64_t, __m512i, int64_t, __m512i, int64_t, __mmask8>("_mm512_mask_max_epi64", AVX2KI_TEST_RANDOM_LEN);
}
//4. __m512i _mm512_maskz_max_epi64(__mmask8 k, __m512i a, __m512i b);
TEST(_mm512_maskz_max_epi64, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m512i, int64_t, __m512i, int64_t, __mmask8>("_mm512_maskz_max_epi64", AVX2KI_TEST_RANDOM_LEN);
}
//5. __m512i _mm512_max_epi64(__m512i a, __m512i b);
TEST(_mm512_max_epi64, GENDATA_001){
    Random_Func_TTwoInTwo<__m512i, int64_t, __m512i, int64_t>("_mm512_max_epi64", AVX2KI_TEST_RANDOM_LEN);
}
//6. __m128i _mm_mask_max_epi8(__m128i src, __mmask16 k, __m128i a, __m128i b);
TEST(_mm_mask_max_epi8, GENDATA_001){
    Random_Func_TFourInFourSOne<__m128i, int8_t, __m128i, int8_t, __m128i, int8_t, __mmask16>("_mm_mask_max_epi8", AVX2KI_TEST_RANDOM_LEN);
}
//7. __m128i _mm_maskz_max_epi8(__mmask16 k, __m128i a, __m128i b);
TEST(_mm_maskz_max_epi8, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m128i, int8_t, __m128i, int8_t, __mmask16>("_mm_maskz_max_epi8", AVX2KI_TEST_RANDOM_LEN);
}
//8. __m256i _mm256_mask_max_epi8(__m256i src, __mmask32 k, __m256i a, __m256i b);
TEST(_mm256_mask_max_epi8, GENDATA_001){
    Random_Func_TFourInFourSOne<__m256i, int8_t, __m256i, int8_t, __m256i, int8_t, __mmask32>("_mm256_mask_max_epi8", AVX2KI_TEST_RANDOM_LEN);
}
//9. __m256i _mm256_maskz_max_epi8(__mmask32 k, __m256i a, __m256i b);
TEST(_mm256_maskz_max_epi8, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m256i, int8_t, __m256i, int8_t, __mmask32>("_mm256_maskz_max_epi8", AVX2KI_TEST_RANDOM_LEN);
}
//10. __m256i _mm256_max_epi8(__m256i a, __m256i b);
TEST(_mm256_max_epi8, GENDATA_001){
    Random_Func_TTwoInTwo<__m256i, int8_t, __m256i, int8_t>("_mm256_max_epi8", AVX2KI_TEST_RANDOM_LEN);
}
// 140
//1. __m512i _mm512_mask_max_epi8(__m512i src, __mmask64 k, __m512i a, __m512i b);
TEST(_mm512_mask_max_epi8, GENDATA_001){
    Random_Func_TFourInFourSOne<__m512i, int8_t, __m512i, int8_t, __m512i, int8_t, uint64_t>("_mm512_mask_max_epi8", AVX2KI_TEST_RANDOM_LEN);
}
//2. __m512i _mm512_maskz_max_epi8(__mmask64 k, __m512i a, __m512i b);
TEST(_mm512_maskz_max_epi8, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m512i, int8_t, __m512i, int8_t, uint64_t>("_mm512_maskz_max_epi8", AVX2KI_TEST_RANDOM_LEN);
}
//3. __m512i _mm512_max_epi8(__m512i a, __m512i b);
TEST(_mm512_max_epi8, GENDATA_001){
    Random_Func_TTwoInTwo<__m512i, int8_t, __m512i, int8_t>("_mm512_max_epi8", AVX2KI_TEST_RANDOM_LEN);
}
//4. __m128i _mm_mask_max_epu16(__m128i src, __mmask8 k, __m128i a, __m128i b);
TEST(_mm_mask_max_epu16, GENDATA_001){
    Random_Func_TFourInFourSOne<__m128i, uint16_t, __m128i, uint16_t, __m128i, uint16_t, __mmask8>("_mm_mask_max_epu16", AVX2KI_TEST_RANDOM_LEN);
}
//5. __m128i _mm_maskz_max_epu16(__mmask8 k, __m128i a, __m128i b);
TEST(_mm_maskz_max_epu16, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m128i, uint16_t, __m128i, uint16_t, __mmask8>("_mm_maskz_max_epu16", AVX2KI_TEST_RANDOM_LEN);
}
//6. __m256i _mm256_mask_max_epu16(__m256i src, __mmask16 k, __m256i a, __m256i b);
TEST(_mm256_mask_max_epu16, GENDATA_001){
    Random_Func_TFourInFourSOne<__m256i, uint16_t, __m256i, uint16_t, __m256i, uint16_t, __mmask16>("_mm256_mask_max_epu16", AVX2KI_TEST_RANDOM_LEN);
}
//7. __m256i _mm256_maskz_max_epu16(__mmask16 k, __m256i a, __m256i b);
TEST(_mm256_maskz_max_epu16, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m256i, uint16_t, __m256i, uint16_t, __mmask16>("_mm256_maskz_max_epu16", AVX2KI_TEST_RANDOM_LEN);
}
//8. __m256i _mm256_max_epu16(__m256i a, __m256i b);
TEST(_mm256_max_epu16, GENDATA_001){
    Random_Func_TTwoInTwo<__m256i, uint16_t, __m256i, uint16_t>("_mm256_max_epu16", AVX2KI_TEST_RANDOM_LEN);
}
//9. __m512i _mm512_mask_max_epu16(__m512i src, __mmask32 k, __m512i a, __m512i b);
TEST(_mm512_mask_max_epu16, GENDATA_001){
    Random_Func_TFourInFourSOne<__m512i, uint16_t, __m512i, uint16_t, __m512i, uint16_t, __mmask32>("_mm512_mask_max_epu16", AVX2KI_TEST_RANDOM_LEN);
}
//10. __m512i _mm512_maskz_max_epu16(__mmask32 k, __m512i a, __m512i b);
TEST(_mm512_maskz_max_epu16, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m512i, uint16_t, __m512i, uint16_t, __mmask32>("_mm512_maskz_max_epu16", AVX2KI_TEST_RANDOM_LEN);
}
// 150
//1. __m512i _mm512_max_epu16(__m512i a, __m512i b);
TEST(_mm512_max_epu16, GENDATA_001){
    Random_Func_TTwoInTwo<__m512i, uint16_t, __m512i, uint16_t>("_mm512_max_epu16", AVX2KI_TEST_RANDOM_LEN);
}
//2. __m256i _mm256_mask_max_epu32(__m256i src, __mmask8 k, __m256i a, __m256i b);
TEST(_mm256_mask_max_epu32, GENDATA_001){
    Random_Func_TFourInFourSOne<__m256i, uint32_t, __m256i, uint32_t, __m256i, uint32_t, __mmask8>("_mm256_mask_max_epu32", AVX2KI_TEST_RANDOM_LEN);
}
//3. __m256i _mm256_maskz_max_epu32(__mmask8 k, __m256i a, __m256i b);
TEST(_mm256_maskz_max_epu32, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m256i, uint32_t, __m256i, uint32_t, __mmask8>("_mm256_maskz_max_epu32", AVX2KI_TEST_RANDOM_LEN);
}
//4. __m256i _mm256_max_epu32(__m256i a, __m256i b);
TEST(_mm256_max_epu32, GENDATA_001){
    Random_Func_TTwoInTwo<__m256i, uint32_t, __m256i, uint32_t>("_mm256_max_epu32", AVX2KI_TEST_RANDOM_LEN);
}
//5. __m512i _mm512_mask_max_epu32(__m512i src, __mmask16 k, __m512i a, __m512i b);
TEST(_mm512_mask_max_epu32, GENDATA_001){
    Random_Func_TFourInFourSOne<__m512i, uint32_t, __m512i, uint32_t, __m512i, uint32_t, __mmask16>("_mm512_mask_max_epu32", AVX2KI_TEST_RANDOM_LEN);
}
//6. __m512i _mm512_maskz_max_epu32(__mmask16 k, __m512i a, __m512i b);
TEST(_mm512_maskz_max_epu32, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m512i, uint32_t, __m512i, uint32_t, __mmask16>("_mm512_maskz_max_epu32", AVX2KI_TEST_RANDOM_LEN);
}
//7. __m512i _mm512_max_epu32(__m512i a, __m512i b);
TEST(_mm512_max_epu32, GENDATA_001){
    Random_Func_TTwoInTwo<__m512i, uint32_t, __m512i, uint32_t>("_mm512_max_epu32", AVX2KI_TEST_RANDOM_LEN);
}
//8. __m128i _mm_mask_max_epu64(__m128i src, __mmask8 k, __m128i a, __m128i b);
TEST(_mm_mask_max_epu64, GENDATA_001){
    Random_Func_TFourInFourSOne<__m128i, uint64_t, __m128i, uint64_t, __m128i, uint64_t, __mmask8>("_mm_mask_max_epu64", AVX2KI_TEST_RANDOM_LEN);
}
//9. __m128i _mm_maskz_max_epu64(__mmask8 k, __m128i a, __m128i b);
TEST(_mm_maskz_max_epu64, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m128i, uint64_t, __m128i, uint64_t, __mmask8>("_mm_maskz_max_epu64", AVX2KI_TEST_RANDOM_LEN);
}
//10. __m128i _mm_max_epu64(__m128i a, __m128i b);
TEST(_mm_max_epu64, GENDATA_001){
    Random_Func_TTwoInTwo<__m128i, uint64_t, __m128i, uint64_t>("_mm_max_epu64", AVX2KI_TEST_RANDOM_LEN);
}
// 160
//1. __m256i _mm256_mask_max_epu64(__m256i src, __mmask8 k, __m256i a, __m256i b);
TEST(_mm256_mask_max_epu64, GENDATA_001){
    Random_Func_TFourInFourSOne<__m256i, uint64_t, __m256i, uint64_t, __m256i, uint64_t, __mmask8>("_mm256_mask_max_epu64", AVX2KI_TEST_RANDOM_LEN);
}
//2. __m256i _mm256_maskz_max_epu64(__mmask8 k, __m256i a, __m256i b);
TEST(_mm256_maskz_max_epu64, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m256i, uint64_t, __m256i, uint64_t, __mmask8>("_mm256_maskz_max_epu64", AVX2KI_TEST_RANDOM_LEN);
}
//3. __m256i _mm256_max_epu64(__m256i a, __m256i b);
TEST(_mm256_max_epu64, GENDATA_001){
    Random_Func_TTwoInTwo<__m256i, uint64_t, __m256i, uint64_t>("_mm256_max_epu64", AVX2KI_TEST_RANDOM_LEN);
}
//4. __m512i _mm512_mask_max_epu64(__m512i src, __mmask8 k, __m512i a, __m512i b);
TEST(_mm512_mask_max_epu64, GENDATA_001){
    Random_Func_TFourInFourSOne<__m512i, uint64_t, __m512i, uint64_t, __m512i, uint64_t, __mmask8>("_mm512_mask_max_epu64", AVX2KI_TEST_RANDOM_LEN);
}
//5. __m512i _mm512_maskz_max_epu64(__mmask8 k, __m512i a, __m512i b);
TEST(_mm512_maskz_max_epu64, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m512i, uint64_t, __m512i, uint64_t, __mmask8>("_mm512_maskz_max_epu64", AVX2KI_TEST_RANDOM_LEN);
}
//6. __m512i _mm512_max_epu64(__m512i a, __m512i b);
TEST(_mm512_max_epu64, GENDATA_001){
    Random_Func_TTwoInTwo<__m512i, uint64_t, __m512i, uint64_t>("_mm512_max_epu64", AVX2KI_TEST_RANDOM_LEN);
}
//7. __m128i _mm_mask_max_epu8(__m128i src, __mmask16 k, __m128i a, __m128i b);
TEST(_mm_mask_max_epu8, GENDATA_001){
    Random_Func_TFourInFourSOne<__m128i, uint8_t, __m128i, uint8_t, __m128i, uint8_t, __mmask16>("_mm_mask_max_epu8", AVX2KI_TEST_RANDOM_LEN);
}
//8. __m128i _mm_maskz_max_epu8(__mmask16 k, __m128i a, __m128i b);
TEST(_mm_maskz_max_epu8, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m128i, uint8_t, __m128i, uint8_t, __mmask16>("_mm_maskz_max_epu8", AVX2KI_TEST_RANDOM_LEN);
}
//9. __m256i _mm256_mask_max_epu8(__m256i src, __mmask32 k, __m256i a, __m256i b);
TEST(_mm256_mask_max_epu8, GENDATA_001){
    Random_Func_TFourInFourSOne<__m256i, uint8_t, __m256i, uint8_t, __m256i, uint8_t, __mmask32>("_mm256_mask_max_epu8", AVX2KI_TEST_RANDOM_LEN);
}
//10. __m256i _mm256_maskz_max_epu8(__mmask32 k, __m256i a, __m256i b);
TEST(_mm256_maskz_max_epu8, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m256i, uint8_t, __m256i, uint8_t, __mmask32>("_mm256_maskz_max_epu8", AVX2KI_TEST_RANDOM_LEN);
}
// 170
//1. __m256i _mm256_max_epu8(__m256i a, __m256i b);
TEST(_mm256_max_epu8, GENDATA_001){
    Random_Func_TTwoInTwo<__m256i, uint8_t, __m256i, uint8_t>("_mm256_max_epu8", AVX2KI_TEST_RANDOM_LEN);
}
//2. __m512i _mm512_mask_max_epu8(__m512i src, __mmask64 k, __m512i a, __m512i b);
TEST(_mm512_mask_max_epu8, GENDATA_001){
    Random_Func_TFourInFourSOne<__m512i, uint8_t, __m512i, uint8_t, __m512i, uint8_t, uint64_t>("_mm512_mask_max_epu8", AVX2KI_TEST_RANDOM_LEN);
}
//3. __m512i _mm512_maskz_max_epu8(__mmask64 k, __m512i a, __m512i b);
TEST(_mm512_maskz_max_epu8, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m512i, uint8_t, __m512i, uint8_t, uint64_t>("_mm512_maskz_max_epu8", AVX2KI_TEST_RANDOM_LEN);
}
//4. __m512i _mm512_max_epu8(__m512i a, __m512i b);
TEST(_mm512_max_epu8, GENDATA_001){
    Random_Func_TTwoInTwo<__m512i, uint8_t, __m512i, uint8_t>("_mm512_max_epu8", AVX2KI_TEST_RANDOM_LEN);
}
//5. __m128i _mm_mask_min_epi16(__m128i src, __mmask8 k, __m128i a, __m128i b);
TEST(_mm_mask_min_epi16, GENDATA_001){
    Random_Func_TFourInFourSOne<__m128i, int16_t, __m128i, int16_t, __m128i, int16_t, __mmask8>("_mm_mask_min_epi16", AVX2KI_TEST_RANDOM_LEN);
}
//6. __m128i _mm_maskz_min_epi16(__mmask8 k, __m128i a, __m128i b);
TEST(_mm_maskz_min_epi16, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m128i, int16_t, __m128i, int16_t, __mmask8>("_mm_maskz_min_epi16", AVX2KI_TEST_RANDOM_LEN);
}
//7. __m256i _mm256_mask_min_epi16(__m256i src, __mmask16 k, __m256i a, __m256i b);
TEST(_mm256_mask_min_epi16, GENDATA_001){
    Random_Func_TFourInFourSOne<__m256i, int16_t, __m256i, int16_t, __m256i, int16_t, __mmask16>("_mm256_mask_min_epi16", AVX2KI_TEST_RANDOM_LEN);
}
//8. __m256i _mm256_maskz_min_epi16(__mmask16 k, __m256i a, __m256i b);
TEST(_mm256_maskz_min_epi16, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m256i, int16_t, __m256i, int16_t, __mmask16>("_mm256_maskz_min_epi16", AVX2KI_TEST_RANDOM_LEN);
}
//9. __m256i _mm256_min_epi16(__m256i a, __m256i b);
TEST(_mm256_min_epi16, GENDATA_001){
    Random_Func_TTwoInTwo<__m256i, int16_t, __m256i, int16_t>("_mm256_min_epi16", AVX2KI_TEST_RANDOM_LEN);
}
//10. __m512i _mm512_mask_min_epi16(__m512i src, __mmask32 k, __m512i a, __m512i b);
TEST(_mm512_mask_min_epi16, GENDATA_001){
    Random_Func_TFourInFourSOne<__m512i, int16_t, __m512i, int16_t, __m512i, int16_t, __mmask32>("_mm512_mask_min_epi16", AVX2KI_TEST_RANDOM_LEN);
}
//11. __m512i _mm512_maskz_min_epi16(__mmask32 k, __m512i a, __m512i b);
TEST(_mm512_maskz_min_epi16, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m512i, int16_t, __m512i, int16_t, __mmask32>("_mm512_maskz_min_epi16", AVX2KI_TEST_RANDOM_LEN);
}

//2. __m512 _mm512_mask_movehdup_ps(__m512 src, __mmask16 k, __m512 a);
TEST(_mm512_mask_movehdup_ps, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m512, float32_t, __m512, float32_t, __mmask16>("_mm512_mask_movehdup_ps", AVX2KI_TEST_RANDOM_LEN);
}

//3. __m512 _mm512_maskz_movehdup_ps(__mmask16 k, __m512 a);
TEST(_mm512_maskz_movehdup_ps, GENDATA_001){
    Random_Func_TTwoInTwoSOne<__m512, float32_t, __mmask16>("_mm512_maskz_movehdup_ps", AVX2KI_TEST_RANDOM_LEN);
}

//4. __m512 _mm512_movehdup_ps(__m512 a);
TEST(_mm512_movehdup_ps, GENDATA_001){
    Random_Func_TOneInOne<__m512, float32_t>("_mm512_movehdup_ps", AVX2KI_TEST_RANDOM_LEN);
}

//5. __m128 _mm_mask_moveldup_ps(__m128 src, __mmask8 k, __m128 a);
TEST(_mm_mask_moveldup_ps, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m128, float32_t, __m128, float32_t, __mmask8>("_mm_mask_moveldup_ps", AVX2KI_TEST_RANDOM_LEN);
}

//6. __m128 _mm_maskz_moveldup_ps(__mmask8 k, __m128 a);
TEST(_mm_maskz_moveldup_ps, GENDATA_001){
    Random_Func_TTwoInTwoSOne<__m128, float32_t, __mmask8>("_mm_maskz_moveldup_ps", AVX2KI_TEST_RANDOM_LEN);
}

//7. __m256 _mm256_mask_moveldup_ps(__m256 src, __mmask8 k, __m256 a);
TEST(_mm256_mask_moveldup_ps, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m256, float32_t, __m256, float32_t, __mmask8>("_mm256_mask_moveldup_ps", AVX2KI_TEST_RANDOM_LEN);
}

//8. __m256 _mm256_maskz_moveldup_ps(__mmask8 k, __m256 a);
TEST(_mm256_maskz_moveldup_ps, GENDATA_001){
    Random_Func_TTwoInTwoSOne<__m256, float32_t, __mmask8>("_mm256_maskz_moveldup_ps", AVX2KI_TEST_RANDOM_LEN);
}

//9. __m256 _mm256_moveldup_ps(__m256 a);
TEST(_mm256_moveldup_ps, GENDATA_001){
    Random_Func_TOneInOne<__m256, float32_t>("_mm256_moveldup_ps", AVX2KI_TEST_RANDOM_LEN);
}

//10. __m512 _mm512_mask_moveldup_ps(__m512 src, __mmask16 k, __m512 a);
TEST(_mm512_mask_moveldup_ps, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m512, float32_t, __m512, float32_t, __mmask16>("_mm512_mask_moveldup_ps", AVX2KI_TEST_RANDOM_LEN);
}

// 30
//1. __m512 _mm512_maskz_moveldup_ps(__mmask16 k, __m512 a);
TEST(_mm512_maskz_moveldup_ps, GENDATA_001){
    Random_Func_TTwoInTwoSOne<__m512, float32_t, __mmask16>("_mm512_maskz_moveldup_ps", AVX2KI_TEST_RANDOM_LEN);
}

//3. __m128d _mm_cosd_pd (__m128d a);
TEST(_mm_cosd_pd, GENDATA_001){
    Random_Func_TOneInOne<__m128d, float64_t>("_mm_cosd_pd", AVX2KI_TEST_RANDOM_LEN);
}

//4. __m256d _mm256_cosd_pd (__m256d a);
TEST(_mm256_cosd_pd, GENDATA_001){
    Random_Func_TOneInOne<__m256d, float64_t>("_mm256_cosd_pd", AVX2KI_TEST_RANDOM_LEN);
}

//5. __m512d _mm512_cosd_pd (__m512d a);
TEST(_mm512_cosd_pd, GENDATA_001){
    Random_Func_TOneInOne<__m512d, float64_t>("_mm512_cosd_pd", AVX2KI_TEST_RANDOM_LEN);
}

//6. __m512d _mm512_mask_cosd_pd (__m512d src, __mmask8 k, __m512d a);
TEST(_mm512_mask_cosd_pd, GENDATA_001){
    Random_Func_TTwoInThreeSOne<__m512d, float64_t, __mmask8>("_mm512_mask_cosd_pd", AVX2KI_TEST_RANDOM_LEN);
}

//7. __m128 _mm_cosd_ps (__m128 a);
TEST(_mm_cosd_ps, GENDATA_001){
    Random_Func_TOneInOne<__m128, float32_t>("_mm_cosd_ps", AVX2KI_TEST_RANDOM_LEN);
}

//8. __m256 _mm256_cosd_ps (__m256 a);
TEST(_mm256_cosd_ps, GENDATA_001){
    Random_Func_TOneInOne<__m256, float32_t>("_mm256_cosd_ps", AVX2KI_TEST_RANDOM_LEN);
}

//9. __m512 _mm512_cosd_ps (__m512 a);
TEST(_mm512_cosd_ps, GENDATA_001){
    Random_Func_TOneInOne<__m512, float32_t>("_mm512_cosd_ps", AVX2KI_TEST_RANDOM_LEN);
}

//10. __m512 _mm512_mask_cosd_ps (__m512 src, __mmask16 k, __m512 a);
TEST(_mm512_mask_cosd_ps, GENDATA_001){
    Random_Func_TTwoInThreeSOne<__m512, float32_t, __mmask16>("_mm512_mask_cosd_ps", AVX2KI_TEST_RANDOM_LEN);
}

// 10
//3. __m128d _mm_fixupimm_pd(__m128d a, __m128d b, __m128i c, int imm8);
TEST(_mm_fixupimm_pd, GENDATA_001){
    Random_Func_TThreeInThree<__m128d, float64_t, __m128d, float64_t, __m128i, int64_t>("_mm_fixupimm_pd", AVX2KI_TEST_RANDOM_LEN);
}

//4. __m128d _mm_mask_fixupimm_pd(__m128d a, __mmask8 k, __m128d b, __m128i c, int imm8);
TEST(_mm_mask_fixupimm_pd, GENDATA_001){
    Random_Func_TFourInFiveSOneIOne<__m128d, float64_t, __m128d, float64_t, __m128i, int64_t, __mmask8>("_mm_mask_fixupimm_pd", AVX2KI_TEST_RANDOM_LEN);
}

//6. __m256d _mm256_fixupimm_pd(__m256d a, __m256d b, __m256i c, int imm8);
TEST(_mm256_fixupimm_pd, GENDATA_001){
    Random_Func_TThreeInThree<__m256d, float64_t, __m256d, float64_t, __m256i, int64_t>("_mm256_fixupimm_pd", AVX2KI_TEST_RANDOM_LEN);
}

//7. __m256d _mm256_mask_fixupimm_pd(__m256d a, __mmask8 k, __m256d b, __m256i c, int imm8);
TEST(_mm256_mask_fixupimm_pd, GENDATA_001){
    Random_Func_TFourInFiveSOneIOne<__m256d, float64_t, __m256d, float64_t, __m256i, int64_t, __mmask8>("_mm256_mask_fixupimm_pd", AVX2KI_TEST_RANDOM_LEN);
}

//9. __m512d _mm512_fixupimm_pd(__m512d a, __m512d b, __m512i c, int imm8);
TEST(_mm512_fixupimm_pd, GENDATA_001){
    Random_Func_TThreeInThree<__m512d, float64_t, __m512d, float64_t, __m512i, int64_t>("_mm512_fixupimm_pd", AVX2KI_TEST_RANDOM_LEN);
}

//10 __m512d _mm512_mask_fixupimm_pd(__m512d a, __mmask8 k, __m512d b, __m512i c, int imm8);
TEST(_mm512_mask_fixupimm_pd, GENDATA_001){
    Random_Func_TFourInFiveSOneIOne<__m512d, float64_t, __m512d, float64_t, __m512i, int64_t, __mmask8>("_mm512_mask_fixupimm_pd", AVX2KI_TEST_RANDOM_LEN);
}

//2. __m128 _mm_fixupimm_ps(__m128 a, __m128 b, __m128i c, int imm8);
TEST(_mm_fixupimm_ps, GENDATA_001){
    Random_Func_TThreeInThree<__m128, float32_t, __m128, float32_t, __m128i, int32_t>("_mm_fixupimm_ps", AVX2KI_TEST_RANDOM_LEN);
}

//3. __m128 _mm_mask_fixupimm_ps(__m128 a, __mmask8 k, __m128 b, __m128i c, int imm8);
TEST(_mm_mask_fixupimm_ps, GENDATA_001){
    Random_Func_TFourInFiveSOneIOne<__m128, float32_t, __m128, float32_t, __m128i, int32_t, __mmask8>("_mm_mask_fixupimm_ps", AVX2KI_TEST_RANDOM_LEN);
}

//5. __m256 _mm256_fixupimm_ps(__m256 a, __m256 b, __m256i c, int imm8);
TEST(_mm256_fixupimm_ps, GENDATA_001){
    Random_Func_TThreeInThree<__m256, float32_t, __m256, float32_t, __m256i, int32_t>("_mm256_fixupimm_ps", AVX2KI_TEST_RANDOM_LEN);
}

//6. __m256 _mm256_mask_fixupimm_ps(__m256 a, __mmask8 k, __m256 b, __m256i c, int imm8);
TEST(_mm256_mask_fixupimm_ps, GENDATA_001){
    Random_Func_TFourInFiveSOneIOne<__m256, float32_t, __m256, float32_t, __m256i, int32_t, __mmask8>("_mm256_mask_fixupimm_ps", AVX2KI_TEST_RANDOM_LEN);
}

//8. __m512 _mm512_fixupimm_ps(__m512 a, __m512 b, __m512i c, int imm8);
TEST(_mm512_fixupimm_ps, GENDATA_001){
    Random_Func_TThreeInThree<__m512, float32_t, __m512, float32_t, __m512i, int32_t>("_mm512_fixupimm_ps", AVX2KI_TEST_RANDOM_LEN);
}

//9. __m512 _mm512_mask_fixupimm_ps(__m512 a, __mmask16 k, __m512 b, __m512i c, int imm8);
TEST(_mm512_mask_fixupimm_ps, GENDATA_001){
    Random_Func_TFourInFiveSOneIOne<__m512, float32_t, __m512, float32_t, __m512i, int32_t, __mmask16>("_mm512_mask_fixupimm_ps", AVX2KI_TEST_RANDOM_LEN);
}

//2. __m512d _mm512_mask_fixupimm_round_pd(__m512d a, __mmask8 k, __m512d b, __m512i c, int imm8, int sae);
TEST(_mm512_mask_fixupimm_round_pd, GENDATA_001){
    Random_Func_TFourInFiveSOneIOne<__m512d, float64_t, __m512d, float64_t, __m512i, int64_t, __mmask8>("_mm512_mask_fixupimm_round_pd", AVX2KI_TEST_RANDOM_LEN);
}

//4. __m512 _mm512_fixupimm_round_ps(__m512 a, __m512 b, __m512i c, int imm8, int sae);
TEST(_mm512_fixupimm_round_ps, GENDATA_001){
    Random_Func_TThreeInThree<__m512, float32_t, __m512, float32_t, __m512i, int32_t>("_mm512_fixupimm_round_ps", AVX2KI_TEST_RANDOM_LEN);
}

//5. __m512 _mm512_mask_fixupimm_round_ps(__m512 a, __mmask16 k, __m512 b, __m512i c, int imm8, int sae);
TEST(_mm512_mask_fixupimm_round_ps, GENDATA_001){
    Random_Func_TFourInFiveSOneIOne<__m512, float32_t, __m512, float32_t, __m512i, int32_t, __mmask16>("_mm512_mask_fixupimm_round_ps", AVX2KI_TEST_RANDOM_LEN);
}

//6. __m512 _mm512_maskz_fixupimm_round_ps(__mmask16 k, __m512 a, __m512 b, __m512i c, int imm8, int sae);
TEST(_mm512_maskz_fixupimm_round_ps, GENDATA_001){
    Random_Func_TFourInFiveSOneIOne<__m512, float32_t, __m512, float32_t, __m512i, int32_t, __mmask16>("_mm512_maskz_fixupimm_round_ps", AVX2KI_TEST_RANDOM_LEN);
}

//8. __m128d _mm_mask_fixupimm_sd(__m128d a, __mmask8 k, __m128d b, __m128i c, int imm8);
TEST(_mm_mask_fixupimm_sd, GENDATA_001){
    Random_Func_TFourInFiveSOneIOne<__m128d, float64_t, __m128d, float64_t, __m128i, int64_t, __mmask8>("_mm_mask_fixupimm_sd", AVX2KI_TEST_RANDOM_LEN);
}

//10. __m128d _mm_fixupimm_round_sd(__m128d a, __m128d b, __m128i c, int imm8, int sae);
TEST(_mm_fixupimm_round_sd, GENDATA_001){
    Random_Func_TThreeInThree<__m128d, float64_t, __m128d, float64_t, __m128i, int64_t>("_mm_fixupimm_round_sd", AVX2KI_TEST_RANDOM_LEN);
}

// 40
//1. __m128d _mm_mask_fixupimm_round_sd(__m128d a, __mmask8 k, __m128d b, __m128i c, int imm8, int sae);
TEST(_mm_mask_fixupimm_round_sd, GENDATA_001){
    Random_Func_TFourInFiveSOneIOne<__m128d, float64_t, __m128d, float64_t, __m128i, int64_t, __mmask8>("_mm_mask_fixupimm_round_sd", AVX2KI_TEST_RANDOM_LEN);
}

//2. __m128d _mm_maskz_fixupimm_round_sd(__mmask8 k, __m128d a, __m128d b, __m128i c, int imm8, int sae);
TEST(_mm_maskz_fixupimm_round_sd, GENDATA_001){
    Random_Func_TFourInFiveSOneIOne<__m128d, float64_t, __m128d, float64_t, __m128i, int64_t, __mmask8>("_mm_maskz_fixupimm_round_sd", AVX2KI_TEST_RANDOM_LEN);
}

//4. __m128 _mm_mask_fixupimm_ss(__m128 a, __mmask8 k, __m128 b, __m128i c, int imm8);
TEST(_mm_mask_fixupimm_ss, GENDATA_001){
    Random_Func_TFourInFiveSOneIOne<__m128, float32_t, __m128, float32_t, __m128i, int32_t, __mmask8>("_mm_mask_fixupimm_ss", AVX2KI_TEST_RANDOM_LEN);
}

//6. __m128 _mm_fixupimm_round_ss(__m128 a, __m128 b, __m128i c, int imm8, int sae);
TEST(_mm_fixupimm_round_ss, GENDATA_001){
    Random_Func_TThreeInThree<__m128, float32_t, __m128, float32_t, __m128i, int32_t>("_mm_fixupimm_round_ss", AVX2KI_TEST_RANDOM_LEN);
}

//7. __m128 _mm_mask_fixupimm_round_ss(__m128 a, __mmask8 k, __m128 b, __m128i c, int imm8, int sae);
TEST(_mm_mask_fixupimm_round_ss, GENDATA_001){
    Random_Func_TFourInFiveSOneIOne<__m128, float32_t, __m128, float32_t, __m128i, int32_t, __mmask8>("_mm_mask_fixupimm_round_ss", AVX2KI_TEST_RANDOM_LEN);
}

//8. __m128 _mm_maskz_fixupimm_round_ss(__mmask8 k, __m128 a, __m128 b, __m128i c, int imm8, int sae);
TEST(_mm_maskz_fixupimm_round_ss, GENDATA_001){
    Random_Func_TFourInFiveSOneIOne<__m128, float32_t, __m128, float32_t, __m128i, int32_t, __mmask8>("_mm_maskz_fixupimm_round_ss", AVX2KI_TEST_RANDOM_LEN);
}

//9. float _cvtsh_ss(unsigned short a);
TEST(_cvtsh_ss, GENDATA_001){
    Random_Func_TOneInSOne<__mmask16>("_cvtsh_ss", AVX2KI_TEST_RANDOM_LEN);
}

// 50
//1. __m256d _mm256_sind_pd(__m256d a);
TEST(_mm256_sind_pd, GENDATA_001){
    Random_Func_TOneInOne<__m256d, float64_t>("_mm256_sind_pd", AVX2KI_TEST_RANDOM_LEN);
}

//2. __m256 _mm256_sind_ps(__m256 a);
TEST(_mm256_sind_ps, GENDATA_001){
    Random_Func_TOneInOne<__m256, float32_t>("_mm256_sind_ps", AVX2KI_TEST_RANDOM_LEN);
}

//3. __m512d _mm512_sind_pd(__m512d a);
TEST(_mm512_sind_pd, GENDATA_001){
    Random_Func_TOneInOne<__m512d, float64_t>("_mm512_sind_pd", AVX2KI_TEST_RANDOM_LEN);
}

//4. __m512d _mm512_mask_sind_pd(__m512d src, __mmask8 k, __m512d a);
TEST(_mm512_mask_sind_pd, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m512d, float64_t, __m512d, float64_t, __mmask8>("_mm512_mask_sind_pd", AVX2KI_TEST_RANDOM_LEN);
}

//5. __m512 _mm512_sind_ps(__m512 a);
TEST(_mm512_sind_ps, GENDATA_001){
    Random_Func_TOneInOne<__m512, float32_t>("_mm512_sind_ps", AVX2KI_TEST_RANDOM_LEN);
}

//6. __m512 _mm512_mask_sind_ps(__m512 src, __mmask16 k, __m512 a);
TEST(_mm512_mask_sind_ps, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m512, float32_t, __m512, float32_t, __mmask16>("_mm512_mask_sind_ps", AVX2KI_TEST_RANDOM_LEN);
}

//3. __m128 _mm_erfcinv_ps(__m128 a);
TEST(_mm_erfcinv_ps, GENDATA_001){
    Random_Func_TOneInOne<__m128, float32_t>("_mm_erfcinv_ps", AVX2KI_TEST_RANDOM_LEN);
}

//4. __m256 _mm256_erfcinv_ps(__m256 a);
TEST(_mm256_erfcinv_ps, GENDATA_001){
    Random_Func_TOneInOne<__m256, float32_t>("_mm256_erfcinv_ps", AVX2KI_TEST_RANDOM_LEN);
}

//5. __m512 _mm512_erfcinv_ps(__m512 a);
TEST(_mm512_erfcinv_ps, GENDATA_001){
    Random_Func_TOneInOne<__m512, float32_t>("_mm512_erfcinv_ps", AVX2KI_TEST_RANDOM_LEN);
}

//6. __m512 _mm512_mask_erfcinv_ps(__m512 src, __mmask16 k, __m512 a);
TEST(_mm512_mask_erfcinv_ps, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m512, float32_t, __m512, float32_t, __mmask16>("_mm512_mask_erfcinv_ps", AVX2KI_TEST_RANDOM_LEN);
}

//7. __m128 _mm_cdfnorminv_ps(__m128 a);
TEST(_mm_cdfnorminv_ps, GENDATA_001){
    Random_Func_TOneInOne<__m128, float32_t>("_mm_cdfnorminv_ps", AVX2KI_TEST_RANDOM_LEN);
}

//8. __m256 _mm256_cdfnorminv_ps(__m256 a);
TEST(_mm256_cdfnorminv_ps, GENDATA_001){
    Random_Func_TOneInOne<__m256, float32_t>("_mm256_cdfnorminv_ps", AVX2KI_TEST_RANDOM_LEN);
}

//9. __m512 _mm512_cdfnorminv_ps(__m512 a);
TEST(_mm512_cdfnorminv_ps, GENDATA_001){
    Random_Func_TOneInOne<__m512, float32_t>("_mm512_cdfnorminv_ps", AVX2KI_TEST_RANDOM_LEN);
}

//10. __m512 _mm512_mask_cdfnorminv_ps(__m512 src, __mmask16 k, __m512 a);
TEST(_mm512_mask_cdfnorminv_ps, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m512, float32_t, __m512, float32_t, __mmask16>("_mm512_mask_cdfnorminv_ps", AVX2KI_TEST_RANDOM_LEN);
}

//5. unsigned int _bextr2_u32(unsigned int a, unsigned int control);
TEST(_bextr2_u32, GENDATA_001){
    Random_Func_TTwoInSTwo<uint32_t, uint32_t>("_bextr2_u32", AVX2KI_TEST_RANDOM_LEN);
}

//6. unsigned __int64 _bextr2_u64(unsigned __int64 a, unsigned __int64 control);
TEST(_bextr2_u64, GENDATA_001){
    Random_Func_TTwoInSTwo<uint64_t, uint64_t>("_bextr2_u64", AVX2KI_TEST_RANDOM_LEN);
}

//7. __m64 _mm_cvtps_pi16(__m128 a);
TEST(_mm_cvtps_pi16, GENDATA_001){
    Random_Func_TOneInOne<__m128, float32_t>("_mm_cvtps_pi16", AVX2KI_TEST_RANDOM_LEN);
}

//8. __m64 _mm_cvtps_pi32(__m128 a);
TEST(_mm_cvtps_pi32, GENDATA_001){
    Random_Func_TOneInOne<__m128, float32_t>("_mm_cvtps_pi32", AVX2KI_TEST_RANDOM_LEN);
}

//9. __m64 _mm_cvtps_pi8(__m128 a);
TEST(_mm_cvtps_pi8, GENDATA_001){
    Random_Func_TOneInOne<__m128, float32_t>("_mm_cvtps_pi8", AVX2KI_TEST_RANDOM_LEN);
}

//10. int _mm_cvtsd_i32(__m128d a);
TEST(_mm_cvtsd_i32, GENDATA_001){
    Random_Func_TOneInOne<__m128d, float64_t>("_mm_cvtsd_i32", AVX2KI_TEST_RANDOM_LEN);
}

// 80
//1. int _mm_cvtsd_si32(__m128d a);
TEST(_mm_cvtsd_si32, GENDATA_001){
    Random_Func_TOneInOne<__m128d, float64_t>("_mm_cvtsd_si32", AVX2KI_TEST_RANDOM_LEN);
}

//2. __m64 _mm_cvttps_pi32(__m128 a);
TEST(_mm_cvttps_pi32, GENDATA_001){
    Random_Func_TOneInOne<__m128, float32_t>("_mm_cvttps_pi32", AVX2KI_TEST_RANDOM_LEN);
}

//3. int _mm_cvttsd_i32(__m128d a);
TEST(_mm_cvttsd_i32, GENDATA_001){
    Random_Func_TOneInOne<__m128d, float64_t>("_mm_cvttsd_i32", AVX2KI_TEST_RANDOM_LEN);
}

//4. __int64 _mm_cvttsd_i64(__m128d a);
TEST(_mm_cvttsd_i64, GENDATA_001){
    Random_Func_TOneInOne<__m128d, float64_t>("_mm_cvttsd_i64", AVX2KI_TEST_RANDOM_LEN);
}

//5. int _mm_cvttsd_si32(__m128d a);
TEST(_mm_cvttsd_si32, GENDATA_001){
    Random_Func_TOneInOne<__m128d, float64_t>("_mm_cvttsd_si32", AVX2KI_TEST_RANDOM_LEN);
}

//6. __int64 _mm_cvttsd_si64(__m128d a);
TEST(_mm_cvttsd_si64, GENDATA_001){
    Random_Func_TOneInOne<__m128d, float64_t>("_mm_cvttsd_si64", AVX2KI_TEST_RANDOM_LEN);
}

//7. __int64 _mm_cvttsd_si64x(__m128d a);
TEST(_mm_cvttsd_si64x, GENDATA_001){
    Random_Func_TOneInOne<__m128d, float64_t>("_mm_cvttsd_si64x", AVX2KI_TEST_RANDOM_LEN);
}

//8. unsigned int _mm_cvttsd_u32(__m128d a);
TEST(_mm_cvttsd_u32, GENDATA_001){
    Random_Func_TOneInOne<__m128d, float64_t>("_mm_cvttsd_u32", AVX2KI_TEST_RANDOM_LEN);
}

//9. unsigned __int64 _mm_cvttsd_u64(__m128d a);
TEST(_mm_cvttsd_u64, GENDATA_001){
    Random_Func_TOneInOne<__m128d, float64_t>("_mm_cvttsd_u64", AVX2KI_TEST_RANDOM_LEN);
}

//10. int _mm_cvttss_i32(__m128 a);
TEST(_mm_cvttss_i32, GENDATA_001){
    Random_Func_TOneInOne<__m128, float32_t>("_mm_cvttss_i32", AVX2KI_TEST_RANDOM_LEN);
}

// 90
//1. __int64 _mm_cvttss_i64(__m128 a);
TEST(_mm_cvttss_i64, GENDATA_001){
    Random_Func_TOneInOne<__m128, float32_t>("_mm_cvttss_i64", AVX2KI_TEST_RANDOM_LEN);
}

//2. int _mm_cvttss_si32(__m128 a);
TEST(_mm_cvttss_si32, GENDATA_001){
    Random_Func_TOneInOne<__m128, float32_t>("_mm_cvttss_si32", AVX2KI_TEST_RANDOM_LEN);
}

//3. __int64 _mm_cvttss_si64(__m128 a);
TEST(_mm_cvttss_si64, GENDATA_001){
    Random_Func_TOneInOne<__m128, float32_t>("_mm_cvttss_si64", AVX2KI_TEST_RANDOM_LEN);
}

//4. unsigned int _mm_cvttss_u32(__m128 a);
TEST(_mm_cvttss_u32, GENDATA_001){
    Random_Func_TOneInOne<__m128, float32_t>("_mm_cvttss_u32", AVX2KI_TEST_RANDOM_LEN);
}

//5. unsigned __int64 _mm_cvttss_u64(__m128 a);
TEST(_mm_cvttss_u64, GENDATA_001){
    Random_Func_TOneInOne<__m128, float32_t>("_mm_cvttss_u64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvttsh_i32, GENDATA_001){
    Random_Func_TOneInOne<__m128h, int16_t>("_mm_cvttsh_i32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvttsh_i64, GENDATA_001){
    Random_Func_TOneInOne<__m128h, int16_t>("_mm_cvttsh_i64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvttsh_u32, GENDATA_001){
    Random_Func_TOneInOne<__m128h, int16_t>("_mm_cvttsh_u32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvttsh_u64, GENDATA_001){
    Random_Func_TOneInOne<__m128h, int16_t>("_mm_cvttsh_u64", AVX2KI_TEST_RANDOM_LEN);
}

//6. __m128d _mm_erfinv_pd(__m128d a);
TEST(_mm_erfinv_pd, GENDATA_001){
    Random_Func_TOneInOne<__m128d, float64_t>("_mm_erfinv_pd", AVX2KI_TEST_RANDOM_LEN);
}

//7. __m128 _mm_erfinv_ps(__m128 a);
TEST(_mm_erfinv_ps, GENDATA_001){
    Random_Func_TOneInOne<__m128, float32_t>("_mm_erfinv_ps", AVX2KI_TEST_RANDOM_LEN);
}

//8. __m256d _mm256_erfinv_pd(__m256d a);
TEST(_mm256_erfinv_pd, GENDATA_001){
    Random_Func_TOneInOne<__m256d, float64_t>("_mm256_erfinv_pd", AVX2KI_TEST_RANDOM_LEN);
}

//9. __m256 _mm256_erfinv_ps(__m256 a);
TEST(_mm256_erfinv_ps, GENDATA_001){
    Random_Func_TOneInOne<__m256, float32_t>("_mm256_erfinv_ps", AVX2KI_TEST_RANDOM_LEN);
}

//10. __m512d _mm512_erfinv_pd(__m512d a);
TEST(_mm512_erfinv_pd, GENDATA_001){
    Random_Func_TOneInOne<__m512d, float64_t>("_mm512_erfinv_pd", AVX2KI_TEST_RANDOM_LEN);
}

// 10
//1. __m512d _mm512_mask_erfinv_pd(__m512d src, __mmask8 k, __m512d a);
TEST(_mm512_mask_erfinv_pd, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m512d, float64_t, __m512d, float64_t, __mmask8>("_mm512_mask_erfinv_pd", AVX2KI_TEST_RANDOM_LEN);
}

//2. __m512 _mm512_erfinv_ps(__m512 a);
TEST(_mm512_erfinv_ps, GENDATA_001){
    Random_Func_TOneInOne<__m512, float32_t>("_mm512_erfinv_ps", AVX2KI_TEST_RANDOM_LEN);
}

//3. __m512 _mm512_mask_erfinv_ps(__m512 src, __mmask16 k, __m512 a);
TEST(_mm512_mask_erfinv_ps, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m512, float32_t, __m512, float32_t, __mmask16>("_mm512_mask_erfinv_ps", AVX2KI_TEST_RANDOM_LEN);
}

//5. __m128d _mm_cdfnorm_pd(__m128d a);
TEST(_mm_cdfnorm_pd, GENDATA_001){
    Random_Func_TOneInOne<__m128d, float64_t>("_mm_cdfnorm_pd", AVX2KI_TEST_RANDOM_LEN);
}

//6. __m128 _mm_cdfnorm_ps(__m128 a);
TEST(_mm_cdfnorm_ps, GENDATA_001){
    Random_Func_TOneInOne<__m128, float32_t>("_mm_cdfnorm_ps", AVX2KI_TEST_RANDOM_LEN);
}

//7. __m256d _mm256_cdfnorm_pd(__m256d a);
TEST(_mm256_cdfnorm_pd, GENDATA_001){
    Random_Func_TOneInOne<__m256d, float64_t>("_mm256_cdfnorm_pd", AVX2KI_TEST_RANDOM_LEN);
}

//8. __m256 _mm256_cdfnorm_ps(__m256 a);
TEST(_mm256_cdfnorm_ps, GENDATA_001){
    Random_Func_TOneInOne<__m256, float32_t>("_mm256_cdfnorm_ps", AVX2KI_TEST_RANDOM_LEN);
}

//9. __m512d _mm512_cdfnorm_pd(__m512d a);
TEST(_mm512_cdfnorm_pd, GENDATA_001){
    Random_Func_TOneInOne<__m512d, float64_t>("_mm512_cdfnorm_pd", AVX2KI_TEST_RANDOM_LEN);
}

//10. __m512d _mm512_mask_cdfnorm_pd(__m512d src, __mmask8 k, __m512d a);
TEST(_mm512_mask_cdfnorm_pd, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m512d, float64_t, __m512d, float64_t, __mmask8>("_mm512_mask_cdfnorm_pd", AVX2KI_TEST_RANDOM_LEN);
}

// 20
//1. __m512 _mm512_cdfnorm_ps(__m512 a);
TEST(_mm512_cdfnorm_ps, GENDATA_001){
    Random_Func_TOneInOne<__m512, float32_t>("_mm512_cdfnorm_ps", AVX2KI_TEST_RANDOM_LEN);
}

//2. __m512 _mm512_mask_cdfnorm_ps(__m512 src, __mmask16 k, __m512 a);
TEST(_mm512_mask_cdfnorm_ps, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m512, float32_t, __m512, float32_t, __mmask16>("_mm512_mask_cdfnorm_ps", AVX2KI_TEST_RANDOM_LEN);
}

//4. __m128i _mm_clmulepi64_si128(__m128i a, __m128i b, const int imm8);
TEST(_mm_clmulepi64_si128, GENDATA_001){
    Random_Func_TTwoInThreeIOne<__m128i, int64_t>("_mm_clmulepi64_si128", AVX2KI_TEST_RANDOM_LEN);
}

//5. __mmask16 _cvtu32_mask16 (unsigned int a);
TEST(_cvtu32_mask16, GENDATA_001){
    Random_Func_TOneInSOne<__mmask32>("_cvtu32_mask16", AVX2KI_TEST_RANDOM_LEN);
}

//6. __mmask32 _cvtu32_mask32 (unsigned int a);
TEST(_cvtu32_mask32, GENDATA_001){
    Random_Func_TOneInSOne<__mmask32>("_cvtu32_mask32", AVX2KI_TEST_RANDOM_LEN);
}

//7. __mmask8 _cvtu32_mask8 (unsigned int a);
TEST(_cvtu32_mask8, GENDATA_001){
    Random_Func_TOneInSOne<__mmask32>("_cvtu32_mask8", AVX2KI_TEST_RANDOM_LEN);
}

//8. __m128d _mm_cvtu32_sd (__m128d a, unsigned int b);
TEST(_mm_cvtu32_sd, GENDATA_001){
    Random_Func_TTwoInTwoSOne<__m128d, float64_t, __mmask32>("_mm_cvtu32_sd", AVX2KI_TEST_RANDOM_LEN);
}

//9. __m128 _mm_cvtu32_ss (__m128 a, unsigned int b);
TEST(_mm_cvtu32_ss, GENDATA_001){
    Random_Func_TTwoInTwoSOne<__m128, float32_t, __mmask32>("_mm_cvtu32_ss", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvtu32_sh, GENDATA_001){
    Random_Func_TTwoInTwoSOne<__m128h, int16_t, unsigned int>("_mm_cvtu32_sh", AVX2KI_TEST_RANDOM_LEN);
}

//10. __mmask64 _cvtu64_mask64 (unsigned __int64 a);
TEST(_cvtu64_mask64, GENDATA_001){
    Random_Func_TOneInSOne<uint64_t>("_cvtu64_mask64", AVX2KI_TEST_RANDOM_LEN);
}

// 30
//1. __m128d _mm_cvtu64_sd (__m128d a, unsigned __int64 b);
TEST(_mm_cvtu64_sd, GENDATA_001){
    Random_Func_TTwoInTwoSOne<__m128d, float64_t, uint64_t>("_mm_cvtu64_sd", AVX2KI_TEST_RANDOM_LEN);
}

//2. __m128 _mm_cvtu64_ss (__m128 a, unsigned __int64 b);
TEST(_mm_cvtu64_ss, GENDATA_001){
    Random_Func_TTwoInTwoSOne<__m128, float32_t, uint64_t>("_mm_cvtu64_ss", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvtu64_sh, GENDATA_001){
    Random_Func_TTwoInTwoSOne<__m128h, int16_t, unsigned __int64>("_mm_cvtu64_sh", AVX2KI_TEST_RANDOM_LEN);
}

//10. __m128i _mm_dbsad_epu8 (__m128i a, __m128i b, int imm8);
TEST(_mm_dbsad_epu8, GENDATA_001){
    Random_Func_TThreeInThreeIOne<__m128i, uint8_t, __m128i, uint32_t>("_mm_dbsad_epu8", AVX2KI_TEST_RANDOM_LEN);
}

// 90
//1. __m128i _mm_mask_dbsad_epu8 (__m128i src, __mmask8 k, __m128i a, __m128i b, int imm8);
TEST(_mm_mask_dbsad_epu8, GENDATA_001){
    Random_Func_TFourInFiveSOneIOne<__m128i, uint16_t, __m128i, uint8_t, __m128i, uint32_t, __mmask8>("_mm_mask_dbsad_epu8", AVX2KI_TEST_RANDOM_LEN);
}

//2. __m128i _mm_maskz_dbsad_epu8 (__mmask8 k, __m128i a, __m128i b, int imm8);
TEST(_mm_maskz_dbsad_epu8, GENDATA_001){
    Random_Func_TThreeInFourSOneIOne<__m128i, uint8_t, __m128i, uint32_t, __mmask8>("_mm_maskz_dbsad_epu8", AVX2KI_TEST_RANDOM_LEN);
}

//3. __m256i _mm256_dbsad_epu8(__m256i a, __m256i b, int imm8);
TEST(_mm256_dbsad_epu8, GENDATA_001){
    Random_Func_TThreeInThreeIOne<__m256i, uint8_t, __m256i, uint32_t>("_mm256_dbsad_epu8", AVX2KI_TEST_RANDOM_LEN);
}

//4. __m256i _mm256_mask_dbsad_epu8 (__m256i src, __mmask16 k, __m256i a, __m256i b, int imm8);
TEST(_mm256_mask_dbsad_epu8, GENDATA_001){
    Random_Func_TFourInFiveSOneIOne<__m256i, uint16_t, __m256i, uint8_t, __m256i, uint32_t, __mmask16>("_mm256_mask_dbsad_epu8", AVX2KI_TEST_RANDOM_LEN);
}

//5. __m256i _mm256_maskz_dbsad_epu8 (__mmask16 k, __m256i a, __m256i b, int imm8);
TEST(_mm256_maskz_dbsad_epu8, GENDATA_001){
    Random_Func_TThreeInFourSOneIOne<__m256i, uint8_t, __m256i, uint32_t, __mmask16>("_mm256_maskz_dbsad_epu8", AVX2KI_TEST_RANDOM_LEN);
}

//6. __m512i _mm512_dbsad_epu8(__m512i a, __m512i b, int imm8);
TEST(_mm512_dbsad_epu8, GENDATA_001){
    Random_Func_TThreeInThreeIOne<__m512i, uint8_t, __m512i, uint32_t>("_mm512_dbsad_epu8", AVX2KI_TEST_RANDOM_LEN);
}

//7. __m512i _mm512_mask_dbsad_epu8 (__m512i src, __mmask32 k, __m512i a, __m512i b, int imm8);
TEST(_mm512_mask_dbsad_epu8, GENDATA_001){
    Random_Func_TFourInFiveSOneIOne<__m512i, uint16_t, __m512i, uint8_t, __m512i, uint32_t, __mmask32>("_mm512_mask_dbsad_epu8", AVX2KI_TEST_RANDOM_LEN);
}

//8. __m512i _mm512_maskz_dbsad_epu8 (__mmask32 k, __m512i a, __m512i b, int imm8);
TEST(_mm512_maskz_dbsad_epu8, GENDATA_001){
    Random_Func_TThreeInFourSOneIOne<__m512i, uint8_t, __m512i, uint32_t, __mmask32>("_mm512_maskz_dbsad_epu8", AVX2KI_TEST_RANDOM_LEN);
}

//9. __m128 _mm_cexp_ps(__m128 a);
TEST(_mm_cexp_ps, GENDATA_001){
    Random_Func_TOneInOne_NoZero<__m128, float32_t>("_mm_cexp_ps", AVX2KI_TEST_RANDOM_LEN);
}

//10. __m256 _mm256_cexp_ps(__m256 a);
TEST(_mm256_cexp_ps, GENDATA_001){
    Random_Func_TOneInOne_NoZero<__m256, float32_t>("_mm256_cexp_ps", AVX2KI_TEST_RANDOM_LEN);
}

//10 __m512i _mm512_mask_swizzle_epi32(__m512i src, __mmask16 k, __m512i v, _MM_SWIZZLE_ENUM s);
TEST(_mm512_mask_swizzle_epi32, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m512i, int32_t, __m512i, int32_t, __mmask16>("_mm512_mask_swizzle_epi32", AVX2KI_TEST_RANDOM_LEN);
}

// 10
//1. __m512i _mm512_swizzle_epi32(__m512i v, _MM_SWIZZLE_ENUM s);
TEST(_mm512_swizzle_epi32, GENDATA_001){
    Random_Func_TOneInOne<__m512i, int32_t>("_mm512_swizzle_epi32", AVX2KI_TEST_RANDOM_LEN);
}

//2. __m512i _mm512_mask_swizzle_epi64(__m512i src, __mmask8 k, __m512i v, _MM_SWIZZLE_ENUM s);
TEST(_mm512_mask_swizzle_epi64, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m512i, int64_t, __m512i, int64_t, __mmask8>("_mm512_mask_swizzle_epi64", AVX2KI_TEST_RANDOM_LEN);
}

//3. __m512i _mm512_swizzle_epi64(__m512i v, _MM_SWIZZLE_ENUM s);
TEST(_mm512_swizzle_epi64, GENDATA_001){
    Random_Func_TOneInOne<__m512i, int64_t>("_mm512_swizzle_epi64", AVX2KI_TEST_RANDOM_LEN);
}

//4. __m512d _mm512_mask_swizzle_pd(__m512d src, __mmask8 k, __m512d v, _MM_SWIZZLE_ENUM s);
TEST(_mm512_mask_swizzle_pd, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m512d, float64_t, __m512d, float64_t, __mmask8>("_mm512_mask_swizzle_pd", AVX2KI_TEST_RANDOM_LEN);
}

//5. __m512d _mm512_swizzle_pd(__m512d v, _MM_SWIZZLE_ENUM s);
TEST(_mm512_swizzle_pd, GENDATA_001){
    Random_Func_TOneInOne<__m512d, float64_t>("_mm512_swizzle_pd", AVX2KI_TEST_RANDOM_LEN);
}

//6. __m512 _mm512_mask_swizzle_ps(__m512 src, __mmask16 k, __m512 v, _MM_SWIZZLE_ENUM s);
TEST(_mm512_mask_swizzle_ps, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m512, float32_t, __m512, float32_t, __mmask16>("_mm512_mask_swizzle_ps", AVX2KI_TEST_RANDOM_LEN);
}

//7. __m512 _mm512_swizzle_ps(__m512 v, _MM_SWIZZLE_ENUM s);
TEST(_mm512_swizzle_ps, GENDATA_001){
    Random_Func_TOneInOne<__m512, float32_t>("_mm512_swizzle_ps", AVX2KI_TEST_RANDOM_LEN);
}

//8. __m128i _mm_mask_alignr_epi32(__m128i src, __mmask8 k, __m128i a, __m128i b, const int imm8);
TEST(_mm_mask_alignr_epi32, GENDATA_001){
    Random_Func_TTwoInFiveSOneIOne<__m128i, int32_t, __mmask8>("_mm_mask_alignr_epi32", AVX2KI_TEST_RANDOM_LEN);
}

//9. __m128i _mm_maskz_alignr_epi32(__mmask8 k, __m128i a, __m128i b, const int imm8);
TEST(_mm_maskz_alignr_epi32, GENDATA_001){
    Random_Func_TThreeInFourSOneIOne<__m128i, int32_t, __m128i, int32_t,__mmask8>("_mm_maskz_alignr_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_alignr_epi8, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m256i, int8_t>("_mm256_alignr_epi8", AVX2KI_TEST_RANDOM_LEN);
}

//10. __m256i _mm256_alignr_epi32(__m256i a, __m256i b, const int imm8);
TEST(_mm256_alignr_epi32, GENDATA_001){
    Random_Func_TTwoInThreeIOne<__m256i, int32_t>("_mm256_alignr_epi32", AVX2KI_TEST_RANDOM_LEN);
}

// 20
//1. __m256i _mm256_mask_alignr_epi32(__m256i src, __mmask8 k, __m256i a, __m256i b, const int imm8);
TEST(_mm256_mask_alignr_epi32, GENDATA_001){
    Random_Func_TFourInFiveSOneIOne<__m256i, int32_t, __m256i, int32_t, __m256i, int32_t, __mmask8>("_mm256_mask_alignr_epi32", AVX2KI_TEST_RANDOM_LEN);
}

//2. __m256i _mm256_maskz_alignr_epi32(__mmask8 k, __m256i a, __m256i b, const int imm8);
TEST(_mm256_maskz_alignr_epi32, GENDATA_001){
    Random_Func_TThreeInFourSOneIOne<__m256i, int32_t, __m256i, int32_t, __mmask8>("_mm256_maskz_alignr_epi32", AVX2KI_TEST_RANDOM_LEN);
}

//3. __m512i _mm512_alignr_epi32(__m512i a, __m512i b, const int imm8);
TEST(_mm512_alignr_epi32, GENDATA_001){
    Random_Func_TTwoInThreeIOne<__m512i, int32_t>("_mm512_alignr_epi32", AVX2KI_TEST_RANDOM_LEN);
}

//4. __m512i _mm512_mask_alignr_epi32(__m512i src, __mmask16 k, __m512i a, __m512i b, const int imm8);
TEST(_mm512_mask_alignr_epi32, GENDATA_001){
    Random_Func_TFourInFiveSOneIOne<__m512i, int32_t, __m512i, int32_t, __m512i, int32_t, __mmask16>("_mm512_mask_alignr_epi32", AVX2KI_TEST_RANDOM_LEN);
}

//5. __m512i _mm512_maskz_alignr_epi32(__mmask16 k, __m512i a, __m512i b, const int imm8);
TEST(_mm512_maskz_alignr_epi32, GENDATA_001){
    Random_Func_TThreeInFourSOneIOne<__m512i, int32_t, __m512i, int32_t, __mmask16>("_mm512_maskz_alignr_epi32", AVX2KI_TEST_RANDOM_LEN);
}

//6. __m128i _mm_mask_alignr_epi64(__m128i src, __mmask8 k, __m128i a, __m128i b, const int imm8);
TEST(_mm_mask_alignr_epi64, GENDATA_001){
    Random_Func_TFourInFiveSOneIOne<__m128i, int64_t, __m128i, int64_t, __m128i, int64_t, __mmask8>("_mm_mask_alignr_epi64", AVX2KI_TEST_RANDOM_LEN);
}

//7. __m128i _mm_maskz_alignr_epi64(__mmask8 k, __m128i a, __m128i b, const int imm8);
TEST(_mm_maskz_alignr_epi64, GENDATA_001){
    Random_Func_TThreeInFourSOneIOne<__m128i, int64_t, __m128i, int64_t, __mmask8>("_mm_maskz_alignr_epi64", AVX2KI_TEST_RANDOM_LEN);
}

//8. __m256i _mm256_alignr_epi64(__m256i a, __m256i b, const int imm8);
TEST(_mm256_alignr_epi64, GENDATA_001){
    Random_Func_TTwoInThreeIOne<__m256i, int64_t>("_mm256_alignr_epi64", AVX2KI_TEST_RANDOM_LEN);
}

//9. __m256i _mm256_mask_alignr_epi64(__m256i src, __mmask8 k, __m256i a, __m256i b, const int imm8);
TEST(_mm256_mask_alignr_epi64, GENDATA_001){
    Random_Func_TFourInFiveSOneIOne<__m256i, int64_t, __m256i, int64_t, __m256i, int64_t, __mmask8>("_mm256_mask_alignr_epi64", AVX2KI_TEST_RANDOM_LEN);
}

//10. __m256i _mm256_maskz_alignr_epi64(__mmask8 k, __m256i a, __m256i b, const int imm8);
TEST(_mm256_maskz_alignr_epi64, GENDATA_001){
    Random_Func_TThreeInFourSOneIOne<__m256i, int64_t, __m256i, int64_t, __mmask8>("_mm256_maskz_alignr_epi64", AVX2KI_TEST_RANDOM_LEN);
}

// 30
//1. __m512i _mm512_alignr_epi64(__m512i a, __m512i b, const int imm8);
TEST(_mm512_alignr_epi64, GENDATA_001){
    Random_Func_TTwoInThreeIOne<__m512i, int64_t>("_mm512_alignr_epi64", AVX2KI_TEST_RANDOM_LEN);
}

//2. __m512i _mm512_mask_alignr_epi64(__m512i src, __mmask8 k, __m512i a, __m512i b, const int imm8);
TEST(_mm512_mask_alignr_epi64, GENDATA_001){
    Random_Func_TFourInFiveSOneIOne<__m512i, int64_t, __m512i, int64_t, __m512i, int64_t, __mmask8>("_mm512_mask_alignr_epi64", AVX2KI_TEST_RANDOM_LEN);
}

//3. __m512i _mm512_maskz_alignr_epi64(__mmask8 k, __m512i a, __m512i b, const int imm8);
TEST(_mm512_maskz_alignr_epi64, GENDATA_001){
    Random_Func_TTwoInFourSOneIOne<__m512i, int64_t, __mmask8>("_mm512_maskz_alignr_epi64", AVX2KI_TEST_RANDOM_LEN);
}

//4. __m128i _mm_mask_avg_epu16(__m128i src, __mmask8 k, __m128i a, __m128i b);
TEST(_mm_mask_avg_epu16, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m128i, uint16_t, __mmask8>("_mm_mask_avg_epu16", AVX2KI_TEST_RANDOM_LEN);
}

//5. __m128i _mm_maskz_avg_epu16(__mmask8 k, __m128i a, __m128i b);
TEST(_mm_maskz_avg_epu16, GENDATA_001){
    Random_Func_TTwoInThreeSOne<__m128i, uint16_t, __mmask8>("_mm_maskz_avg_epu16", AVX2KI_TEST_RANDOM_LEN);
}

//6. __m256i _mm256_avg_epu16(__m256i a, __m256i b);
TEST(_mm256_avg_epu16, GENDATA_001){
    Random_Func_TOneInTwo<__m256i, uint16_t>("_mm256_avg_epu16", AVX2KI_TEST_RANDOM_LEN);
}

//7. __m256i _mm256_mask_avg_epu16(__m256i src, __mmask16 k, __m256i a, __m256i b);
TEST(_mm256_mask_avg_epu16, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m256i, uint16_t, __mmask16>("_mm256_mask_avg_epu16", AVX2KI_TEST_RANDOM_LEN);
}

//8. __m256i _mm256_maskz_avg_epu16(__mmask16 k, __m256i a, __m256i b);
TEST(_mm256_maskz_avg_epu16, GENDATA_001){
    Random_Func_TTwoInThreeSOne<__m256i, uint16_t, __mmask16>("_mm256_maskz_avg_epu16", AVX2KI_TEST_RANDOM_LEN);
}

//9. __m512i _mm512_avg_epu16(__m512i a, __m512i b);
TEST(_mm512_avg_epu16, GENDATA_001){
    Random_Func_TTwoInTwo<__m512i, uint16_t, __m512i, uint16_t>("_mm512_avg_epu16", AVX2KI_TEST_RANDOM_LEN);
}

//10 __m512i _mm512_mask_avg_epu16(__m512i src, __mmask32 k, __m512i a, __m512i b);
TEST(_mm512_mask_avg_epu16, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m512i, uint16_t, __mmask32>("_mm512_mask_avg_epu16", AVX2KI_TEST_RANDOM_LEN);
}

// 40
//1. __m512i _mm512_maskz_avg_epu16(__mmask32 k, __m512i a, __m512i b);
TEST(_mm512_maskz_avg_epu16, GENDATA_001){
    Random_Func_TTwoInThreeSOne<__m512i, uint16_t, __mmask32>("_mm512_maskz_avg_epu16", AVX2KI_TEST_RANDOM_LEN);
}

//2. __m128i _mm_mask_avg_epu8(__m128i src, __mmask16 k, __m128i a, __m128i b);
TEST(_mm_mask_avg_epu8, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m128i, uint8_t, __mmask16>("_mm_mask_avg_epu8", AVX2KI_TEST_RANDOM_LEN);
}

//3. __m128i _mm_maskz_avg_epu8(__mmask16 k, __m128i a, __m128i b);
TEST(_mm_maskz_avg_epu8, GENDATA_001){
    Random_Func_TTwoInThreeSOne<__m128i, uint8_t, __mmask16>("_mm_maskz_avg_epu8", AVX2KI_TEST_RANDOM_LEN);
}

//4. __m256i _mm256_avg_epu8(__m256i a, __m256i b);
TEST(_mm256_avg_epu8, GENDATA_001){
    Random_Func_TOneInTwo<__m256i, uint8_t>("_mm256_avg_epu8", AVX2KI_TEST_RANDOM_LEN);
}

//5. __m256i _mm256_mask_avg_epu8(__m256i src, __mmask32 k, __m256i a, __m256i b);
TEST(_mm256_mask_avg_epu8, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m256i, uint8_t, __mmask32>("_mm256_mask_avg_epu8", AVX2KI_TEST_RANDOM_LEN);
}

//6. __m256i _mm256_maskz_avg_epu8(__mmask32 k, __m256i a, __m256i b);
TEST(_mm256_maskz_avg_epu8, GENDATA_001){
    Random_Func_TTwoInThreeSOne<__m256i, uint8_t, __mmask32>("_mm256_maskz_avg_epu8", AVX2KI_TEST_RANDOM_LEN);
}

//7. __m512i _mm512_avg_epu8(__m512i a, __m512i b);
TEST(_mm512_avg_epu8, GENDATA_001){
    Random_Func_TOneInTwo<__m512i, uint8_t>("_mm512_avg_epu8", AVX2KI_TEST_RANDOM_LEN);
}

//8. __m512i _mm512_mask_avg_epu8(__m512i src, __mmask64 k, __m512i a, __m512i b);
TEST(_mm512_mask_avg_epu8, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m512i, uint8_t, uint64_t>("_mm512_mask_avg_epu8", AVX2KI_TEST_RANDOM_LEN);
}

//9. __m512i _mm512_maskz_avg_epu8(__mmask64 k, __m512i a, __m512i b);
TEST(_mm512_maskz_avg_epu8, GENDATA_001){
    Random_Func_TTwoInThreeSOne<__m512i, uint8_t, uint64_t>("_mm512_maskz_avg_epu8", AVX2KI_TEST_RANDOM_LEN);
}

//8. __m128i _mm_mask_mulhrs_epi16(__m128i src, __mmask8 k, __m128i a, __m128i b);
TEST(_mm_mask_mulhrs_epi16, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m128i, int16_t, __mmask8>("_mm_mask_mulhrs_epi16", AVX2KI_TEST_RANDOM_LEN);
}

//9. __m128i _mm_maskz_mulhrs_epi16(__mmask8 k, __m128i a, __m128i b);
TEST(_mm_maskz_mulhrs_epi16, GENDATA_001){
    Random_Func_TTwoInThreeSOne<__m128i, int16_t, __mmask8>("_mm_maskz_mulhrs_epi16", AVX2KI_TEST_RANDOM_LEN);
}

//10. __m256i _mm256_mask_mulhrs_epi16(__m256i src, __mmask16 k, __m256i a, __m256i b);
TEST(_mm256_mask_mulhrs_epi16, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m256i, int16_t, __mmask16>("_mm256_mask_mulhrs_epi16", AVX2KI_TEST_RANDOM_LEN);
}

// 60
//1. __m256i _mm256_maskz_mulhrs_epi16(__mmask16 k, __m256i a, __m256i b);
TEST(_mm256_maskz_mulhrs_epi16, GENDATA_001){
    Random_Func_TTwoInThreeSOne<__m256i, int16_t, __mmask16>("_mm256_maskz_mulhrs_epi16", AVX2KI_TEST_RANDOM_LEN);
}

//2. __m512i _mm512_mask_mulhrs_epi16(__m512i src, __mmask32 k, __m512i a, __m512i b);
TEST(_mm512_mask_mulhrs_epi16, GENDATA_001){
    Random_Func_TTwoInFourSOne<__m512i, int16_t, __mmask32>("_mm512_mask_mulhrs_epi16", AVX2KI_TEST_RANDOM_LEN);
}

//3. __m512i _mm512_maskz_mulhrs_epi16(__mmask32 k, __m512i a, __m512i b);
TEST(_mm512_maskz_mulhrs_epi16, GENDATA_001){
    Random_Func_TTwoInThreeSOne<__m512i, int16_t, __mmask32>("_mm512_maskz_mulhrs_epi16", AVX2KI_TEST_RANDOM_LEN);
}

//4. __m128i _mm_mask_shufflehi_epi16(__m128i src, __mmask8 k, __m128i a, int imm8);
TEST(_mm_mask_shufflehi_epi16, GENDATA_001){
    Random_Func_TThreeInFourSOneIOne<__m128i, int16_t, __m128i, uint8_t, __mmask8>("_mm_mask_shufflehi_epi16", AVX2KI_TEST_RANDOM_LEN);
}

//5. __m128i _mm_maskz_shufflehi_epi16(__mmask8 k, __m128i a, int imm8);
TEST(_mm_maskz_shufflehi_epi16, GENDATA_001){
    Random_Func_TTwoInThreeSOneIOne<__m128i, uint8_t, __mmask8>("_mm_maskz_shufflehi_epi16", AVX2KI_TEST_RANDOM_LEN);
}

//6. __m256i _mm256_mask_shufflehi_epi16(__m256i src, __mmask16 k, __m256i a, int imm8);
TEST(_mm256_mask_shufflehi_epi16, GENDATA_001){
    Random_Func_TThreeInFourSOneIOne<__m256i, int16_t, __m256i, uint8_t, __mmask16>("_mm256_mask_shufflehi_epi16", AVX2KI_TEST_RANDOM_LEN);
}

//7. __m256i _mm256_maskz_shufflehi_epi16(__mmask16 k, __m256i a, int imm8);
TEST(_mm256_maskz_shufflehi_epi16, GENDATA_001){
    Random_Func_TTwoInThreeSOneIOne<__m256i, uint8_t, __mmask16>("_mm256_maskz_shufflehi_epi16", AVX2KI_TEST_RANDOM_LEN);
}

//8. __m256i _mm256_shufflehi_epi16(__m256i a, const int imm8);
TEST(_mm256_shufflehi_epi16, GENDATA_001){
    Random_Func_TOneInOne<__m256i, uint8_t>("_mm256_shufflehi_epi16", AVX2KI_TEST_RANDOM_LEN);
}

//9. __m512i _mm512_mask_shufflehi_epi16(__m512i src, __mmask32 k, __m512i a, int imm8);
TEST(_mm512_mask_shufflehi_epi16, GENDATA_001){
    Random_Func_TThreeInFourSOneIOne<__m512i, int16_t, __m512i, uint8_t, __mmask32>("_mm512_mask_shufflehi_epi16", AVX2KI_TEST_RANDOM_LEN);
}

//10. __m512i _mm512_maskz_shufflehi_epi16(__mmask32 k, __m512i a, int imm8);
TEST(_mm512_maskz_shufflehi_epi16, GENDATA_001){
    Random_Func_TTwoInThreeSOneIOne<__m512i, uint8_t, __mmask32>("_mm512_maskz_shufflehi_epi16", AVX2KI_TEST_RANDOM_LEN);
}

// 70
//1. __m512i _mm512_shufflehi_epi16(__m512i a, int imm8);
TEST(_mm512_shufflehi_epi16, GENDATA_001){
    Random_Func_TOneInOne<__m512i, uint8_t>("_mm512_shufflehi_epi16", AVX2KI_TEST_RANDOM_LEN);
}

//2. __m128i _mm_mask_shufflelo_epi16(__m128i src, __mmask8 k, __m128i a, int imm8);
TEST(_mm_mask_shufflelo_epi16, GENDATA_001){
    Random_Func_TThreeInFourSOneIOne<__m128i, int16_t, __m128i, uint8_t, __mmask8>("_mm_mask_shufflelo_epi16", AVX2KI_TEST_RANDOM_LEN);
}

//3. __m128i _mm_maskz_shufflelo_epi16(__mmask8 k, __m128i a, int imm8);
TEST(_mm_maskz_shufflelo_epi16, GENDATA_001){
    Random_Func_TTwoInThreeSOneIOne<__m128i, uint8_t, __mmask8>("_mm_maskz_shufflelo_epi16", AVX2KI_TEST_RANDOM_LEN);
}

//4. __m256i _mm256_mask_shufflelo_epi16(__m256i src, __mmask16 k, __m256i a, int imm8);
TEST(_mm256_mask_shufflelo_epi16, GENDATA_001){
    Random_Func_TThreeInFourSOneIOne<__m256i, int16_t, __m256i, uint8_t, __mmask16>("_mm256_mask_shufflelo_epi16", AVX2KI_TEST_RANDOM_LEN);
}

//5. __m256i _mm256_maskz_shufflelo_epi16(__mmask16 k, __m256i a, int imm8);
TEST(_mm256_maskz_shufflelo_epi16, GENDATA_001){
    Random_Func_TTwoInThreeSOneIOne<__m256i, uint8_t, __mmask16>("_mm256_maskz_shufflelo_epi16", AVX2KI_TEST_RANDOM_LEN);
}

//6. __m256i _mm256_shufflelo_epi16(__m256i a, const int imm8);
TEST(_mm256_shufflelo_epi16, GENDATA_001){
    Random_Func_TOneInOne<__m256i, uint8_t>("_mm256_shufflelo_epi16", AVX2KI_TEST_RANDOM_LEN);
}

//7. __m512i _mm512_mask_shufflelo_epi16(__m512i src, __mmask32 k, __m512i a, int imm8);
TEST(_mm512_mask_shufflelo_epi16, GENDATA_001){
    Random_Func_TThreeInFourSOneIOne<__m512i, int16_t, __m512i, uint8_t, __mmask32>("_mm512_mask_shufflelo_epi16", AVX2KI_TEST_RANDOM_LEN);
}

//8. __m512i _mm512_maskz_shufflelo_epi16(__mmask32 k, __m512i a, int imm8);
TEST(_mm512_maskz_shufflelo_epi16, GENDATA_001){
    Random_Func_TTwoInThreeSOneIOne<__m512i, uint8_t, __mmask32>("_mm512_maskz_shufflelo_epi16", AVX2KI_TEST_RANDOM_LEN);
}

//9. __m512i _mm512_shufflelo_epi16(__m512i a, int imm8);
TEST(_mm512_shufflelo_epi16, GENDATA_001){
    Random_Func_TOneInOne<__m512i, uint8_t>("_mm512_shufflelo_epi16", AVX2KI_TEST_RANDOM_LEN);
}

//10. __m128d _mm_sind_pd(__m128d a);
TEST(_mm_sind_pd, GENDATA_001){
    Random_Func_TOneInOne<__m128d, float64_t>("_mm_sind_pd", AVX2KI_TEST_RANDOM_LEN);
}

// 80
//1. __m128 _mm_sind_ps(__m128 a);
TEST(_mm_sind_ps, GENDATA_001){
    Random_Func_TOneInOne<__m128, float32_t>("_mm_sind_ps", AVX2KI_TEST_RANDOM_LEN);
}

//4. int _mm_testc_pd(__m128d a, __m128d b);
TEST(_mm_testc_pd, GENDATA_001){
    Random_Func_TOneInTwo<__m128d, float64_t>("_mm_testc_pd", AVX2KI_TEST_RANDOM_LEN);
}

//5. int _mm256_testc_pd(__m256d a, __m256d b);
TEST(_mm256_testc_pd, GENDATA_001){
    Random_Func_TOneInTwo<__m256d, float64_t>("_mm256_testc_pd", AVX2KI_TEST_RANDOM_LEN);
}

//6. int _mm_testc_ps(__m128 a, __m128 b);
TEST(_mm_testc_ps, GENDATA_001){
    Random_Func_TOneInTwo<__m128, float32_t>("_mm_testc_ps", AVX2KI_TEST_RANDOM_LEN);
}

//7. int _mm256_testc_ps(__m256 a, __m256 b);
TEST(_mm256_testc_ps, GENDATA_001){
    Random_Func_TOneInTwo<__m256, float32_t>("_mm256_testc_ps", AVX2KI_TEST_RANDOM_LEN);
}

//8. int _mm_testc_si128(__m128i a, __m128i b);
TEST(_mm_testc_si128, GENDATA_001){
    Random_Func_TOneInTwo<__m128i, int32_t>("_mm_testc_si128", AVX2KI_TEST_RANDOM_LEN);
}

//9. int _mm256_testc_si256(__m256i a, __m256i b);
TEST(_mm256_testc_si256, GENDATA_001){
    Random_Func_TOneInTwo<__m256i, int32_t>("_mm256_testc_si256", AVX2KI_TEST_RANDOM_LEN);
}

//10. int _mm_testnzc_pd(__m128d a, __m128d b);
TEST(_mm_testnzc_pd, GENDATA_001){
    Random_Func_TOneInTwo<__m128d, float64_t>("_mm_testnzc_pd", AVX2KI_TEST_RANDOM_LEN);
}

// 90
//1. int _mm256_testnzc_pd(__m256d a, __m256d b);
TEST(_mm256_testnzc_pd, GENDATA_001){
    Random_Func_TOneInTwo<__m256d, float64_t>("_mm256_testnzc_pd", AVX2KI_TEST_RANDOM_LEN);
}

//2. int _mm_testnzc_ps(__m128 a, __m128 b);
TEST(_mm_testnzc_ps, GENDATA_001){
    Random_Func_TOneInTwo<__m128, float32_t>("_mm_testnzc_ps", AVX2KI_TEST_RANDOM_LEN);
}

//3. int _mm256_testnzc_ps(__m256 a, __m256 b);
TEST(_mm256_testnzc_ps, GENDATA_001){
    Random_Func_TOneInTwo<__m256, float32_t>("_mm256_testnzc_ps", AVX2KI_TEST_RANDOM_LEN);
}

//4. int _mm_testnzc_si128(__m128i a, __m128i b);
TEST(_mm_testnzc_si128, GENDATA_001){
    Random_Func_TOneInTwo<__m128i, int32_t>("_mm_testnzc_si128", AVX2KI_TEST_RANDOM_LEN);
}

//5. int _mm256_testnzc_si256(__m256i a, __m256i b);
TEST(_mm256_testnzc_si256, GENDATA_001){
    Random_Func_TOneInTwo<__m256i, int32_t>("_mm256_testnzc_si256", AVX2KI_TEST_RANDOM_LEN);
}

//6. int _mm_testz_pd(__m128d a, __m128d b);
TEST(_mm_testz_pd, GENDATA_001){
    Random_Func_TOneInTwo<__m128d, int64_t>("_mm_testz_pd", AVX2KI_TEST_RANDOM_LEN);
}

//7. int _mm256_testz_pd(__m256d a, __m256d b);
TEST(_mm256_testz_pd, GENDATA_001){
    Random_Func_TOneInTwo<__m256d, int64_t>("_mm256_testz_pd", AVX2KI_TEST_RANDOM_LEN);
}

//8. int _mm_testz_ps(__m128 a, __m128 b);
TEST(_mm_testz_ps, GENDATA_001){
    Random_Func_TOneInTwo<__m128, float32_t>("_mm_testz_ps", AVX2KI_TEST_RANDOM_LEN);
}

//9. int _mm256_testz_ps(__m256 a, __m256 b);
TEST(_mm256_testz_ps, GENDATA_001){
    Random_Func_TOneInTwo<__m256, float32_t>("_mm256_testz_ps", AVX2KI_TEST_RANDOM_LEN);
}

//1.  __m512 _mm512_maskz_fnmadd_round_ps(__mmask16 k, __m512 a, __m512 b, __m512 c, int rounding);
TEST(_mm512_maskz_fnmadd_round_ps, GENDATA_001){
    Random_Func_TFourInFiveSOneIOne<__m512, float32_t, __m512, float32_t, __m512, float32_t, __mmask16>("_mm512_maskz_fnmadd_round_ps", AVX2KI_TEST_RANDOM_LEN);
}

//2. __m512d _mm512_fnmsub_round_pd(__m512d a, __m512d b, __m512d c, int rounding);
TEST(_mm512_fnmsub_round_pd, GENDATA_001){
    Random_Func_TThreeInThree<__m512d, float64_t, __m512d, float64_t, __m512d, float64_t>("_mm512_fnmsub_round_pd", AVX2KI_TEST_RANDOM_LEN);
}

//3. __m512d _mm512_mask_fnmsub_round_pd(__m512d a, __mmask8 k, __m512d b, __m512d c, int rounding);
TEST(_mm512_mask_fnmsub_round_pd, GENDATA_001){
    Random_Func_TFourInFiveSOneIOne<__m512d, float64_t, __m512d, float64_t, __m512d, float64_t, __mmask8>("_mm512_mask_fnmsub_round_pd", AVX2KI_TEST_RANDOM_LEN);
}

//4. __m512d _mm512_mask3_fnmsub_round_pd(__m512d a, __m512d b, __m512d c, __mmask8 k, int rounding);
TEST(_mm512_mask3_fnmsub_round_pd, GENDATA_001){
    Random_Func_TFourInFiveSOneIOne<__m512d, float64_t, __m512d, float64_t, __m512d, float64_t, __mmask8>("_mm512_mask3_fnmsub_round_pd", AVX2KI_TEST_RANDOM_LEN);
}

//5. __m512d _mm512_maskz_fnmsub_round_pd(__mmask8 k, __m512d a, __m512d b, __m512d c, int rounding);
TEST(_mm512_maskz_fnmsub_round_pd, GENDATA_001){
    Random_Func_TFourInFiveSOneIOne<__m512d, float64_t, __m512d, float64_t, __m512d, float64_t, __mmask8>("_mm512_maskz_fnmsub_round_pd", AVX2KI_TEST_RANDOM_LEN);
}

// 6. __m512 _mm512_fnmsub_round_ps(__m512 a, __m512 b, __m512 c, int rounding);
TEST(_mm512_fnmsub_round_ps, GENDATA_001){
    Random_Func_TThreeInThree<__m512, float32_t, __m512, float32_t, __m512, float32_t>("_mm512_fnmsub_round_ps", AVX2KI_TEST_RANDOM_LEN);
}

//7. __m512 _mm512_mask_fnmsub_round_ps(__m512 a, __mmask16 k, __m512 b, __m512 c, int rounding);
TEST(_mm512_mask_fnmsub_round_ps, GENDATA_001){
    Random_Func_TFourInFiveSOneIOne<__m512, float32_t, __m512, float32_t, __m512, float32_t, __mmask16>("_mm512_mask_fnmsub_round_ps", AVX2KI_TEST_RANDOM_LEN);
}

//8. __m512 _mm512_mask3_fnmsub_round_ps(__m512 a, __m512 b, __m512 c, __mmask16 k, int rounding);
TEST(_mm512_mask3_fnmsub_round_ps, GENDATA_001){
    Random_Func_TFourInFiveSOneIOne<__m512, float32_t, __m512, float32_t, __m512, float32_t, __mmask16>("_mm512_mask3_fnmsub_round_ps", AVX2KI_TEST_RANDOM_LEN);
}

//9. __m512 _mm512_maskz_fnmsub_round_ps(__mmask16 k, __m512 a, __m512 b, __m512 c, int rounding);
TEST(_mm512_maskz_fnmsub_round_ps, GENDATA_001){
    Random_Func_TFourInFiveSOneIOne<__m512, float32_t, __m512, float32_t, __m512, float32_t, __mmask16>("_mm512_maskz_fnmsub_round_ps", AVX2KI_TEST_RANDOM_LEN);
}

//10. __m512d _mm512_mask_mul_round_pd(__m512d src, __mmask8 k, __m512d a, __m512d b, int rounding);
TEST(_mm512_mask_mul_round_pd, GENDATA_001){
    Random_Func_TFourInFiveSOneIOne<__m512d, float64_t, __m512d, float64_t, __m512d, float64_t, __mmask16>("_mm512_mask_mul_round_pd", AVX2KI_TEST_RANDOM_LEN);
}


// 10
//1. __m512d _mm512_maskz_mul_round_pd(__mmask8 k, __m512d a, __m512d b, int rounding);
TEST(_mm512_maskz_mul_round_pd, GENDATA_001){
    Random_Func_TThreeInFourSOneIOne<__m512d, float64_t, __m512d, float64_t, __mmask8>("_mm512_maskz_mul_round_pd", AVX2KI_TEST_RANDOM_LEN);
}

//2. __m512 _mm512_mask_mul_round_ps(__m512 src, __mmask16 k, __m512 a, __m512 b, int rounding);
TEST(_mm512_mask_mul_round_ps, GENDATA_001){
    Random_Func_TFourInFiveSOneIOne<__m512, float32_t, __m512, float32_t, __m512, float32_t, __mmask16>("_mm512_mask_mul_round_ps", AVX2KI_TEST_RANDOM_LEN);
}

//3. __m512 _mm512_maskz_mul_round_ps(__mmask16 k, __m512 a, __m512 b, int rounding);
TEST(_mm512_maskz_mul_round_ps, GENDATA_001){
    Random_Func_TThreeInFourSOneIOne<__m512,  float32_t, __m512,  float32_t, __mmask16>("_mm512_maskz_mul_round_ps", AVX2KI_TEST_RANDOM_LEN);
}

//4. __m512d _mm512_mask_sub_round_pd(__m512d src, __mmask8 k, __m512d a, __m512d b, int rounding);
TEST(_mm512_mask_sub_round_pd, GENDATA_001){
    Random_Func_TFourInFiveSOneIOne<__m512d, float64_t, __m512d, float64_t, __m512d, float64_t, __mmask8>("_mm512_mask_sub_round_pd", AVX2KI_TEST_RANDOM_LEN);
}

//5. __m512d _mm512_maskz_sub_round_pd(__mmask8 k, __m512d a, __m512d b, int rounding);
TEST(_mm512_maskz_sub_round_pd, GENDATA_001){
    Random_Func_TThreeInFourSOneIOne<__m512d, float64_t, __m512d, float64_t, __mmask8>("_mm512_maskz_sub_round_pd", AVX2KI_TEST_RANDOM_LEN);
}

//6. __m512 _mm512_mask_sub_round_ps(__m512 src, __mmask16 k, __m512 a, __m512 b, int rounding);
TEST(_mm512_mask_sub_round_ps, GENDATA_001){
    Random_Func_TFourInFiveSOneIOne<__m512, float32_t, __m512, float32_t, __m512, float32_t, __mmask16>("_mm512_mask_sub_round_ps", AVX2KI_TEST_RANDOM_LEN);
}

//7. __m512 _mm512_maskz_sub_round_ps(__mmask16 k, __m512 a, __m512 b, int rounding);
TEST(_mm512_maskz_sub_round_ps, GENDATA_001){
    Random_Func_TThreeInFourSOneIOne<__m512, float32_t, __m512, float32_t, __mmask16>("_mm512_maskz_sub_round_ps", AVX2KI_TEST_RANDOM_LEN);
}

//8. __m512d _mm512_trunc_pd(__m512d a);
TEST(_mm512_trunc_pd, GENDATA_001){
    Random_Func_TOneInOne<__m512d, float64_t>("_mm512_trunc_pd", AVX2KI_TEST_RANDOM_LEN);
}

//9. __m512d _mm512_mask_trunc_pd(__m512d src, __mmask8 k, __m512d a);
TEST(_mm512_mask_trunc_pd, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m512d, float64_t, __m512d, float64_t, __mmask8>("_mm512_mask_trunc_pd", AVX2KI_TEST_RANDOM_LEN);
}

//10. __m512 _mm512_trunc_ps(__m512 a);
TEST(_mm512_trunc_ps, GENDATA_001){
    Random_Func_TOneInOne<__m512, float64_t>("_mm512_trunc_ps", AVX2KI_TEST_RANDOM_LEN);
}

// 20
//1. __m512 _mm512_mask_trunc_ps(__m512 src, __mmask16 k, __m512 a);
TEST(_mm512_mask_trunc_ps, GENDATA_001){
    Random_Func_TThreeInThreeSOne<__m512, float32_t, __m512, float32_t, __mmask16>("_mm512_mask_trunc_ps", AVX2KI_TEST_RANDOM_LEN);
}

// 30
//1. __mmask8 _mm_fpclass_pd_mask (__m128d a, const int imm8);
TEST(_mm_fpclass_pd_mask, GENDATA_001){
    Random_Func_TOneInOne<__m128d, float64_t>("_mm_fpclass_pd_mask", AVX2KI_TEST_RANDOM_LEN);
}

//3. __mmask8 _mm256_fpclass_pd_mask (__m256d a, const int imm8);
TEST(_mm256_fpclass_pd_mask, GENDATA_001){
    Random_Func_TOneInOne<__m256d, float64_t>("_mm256_fpclass_pd_mask", AVX2KI_TEST_RANDOM_LEN);
}

//5. __mmask8 _mm512_fpclass_pd_mask (__m512d a, const int imm8);
TEST(_mm512_fpclass_pd_mask, GENDATA_001){
    Random_Func_TOneInOne<__m512d, float64_t>("_mm512_fpclass_pd_mask", AVX2KI_TEST_RANDOM_LEN);
}

//6. __mmask8 _mm_fpclass_ps_mask (__m128 a, int imm8);
TEST(_mm_fpclass_ps_mask, GENDATA_001){
    Random_Func_TOneInOne<__m128, float32_t>("_mm_fpclass_ps_mask", AVX2KI_TEST_RANDOM_LEN);
}

//8. __mmask8 _mm256_fpclass_ps_mask (__m256 a, int imm8);
TEST(_mm256_fpclass_ps_mask, GENDATA_001){
    Random_Func_TOneInOne<__m256, float32_t>("_mm256_fpclass_ps_mask", AVX2KI_TEST_RANDOM_LEN);
}

//10. __mmask16 _mm512_fpclass_ps_mask (__m512 a, int imm8);
TEST(_mm512_fpclass_ps_mask, GENDATA_001){
    Random_Func_TOneInOne<__m512, float32_t>("_mm512_fpclass_ps_mask", AVX2KI_TEST_RANDOM_LEN);
}

//2. __mmask8 _mm_fpclass_sd_mask (__m128d a, int imm8);
TEST(_mm_fpclass_sd_mask, GENDATA_001){
    Random_Func_TOneInOne<__m128d, float64_t>("_mm_fpclass_sd_mask", AVX2KI_TEST_RANDOM_LEN);
}

//4. __mmask8 _mm_fpclass_ss_mask (__m128 a, int imm8);
TEST(_mm_fpclass_ss_mask, GENDATA_001){
    Random_Func_TOneInOne<__m128, float32_t>("_mm_fpclass_ss_mask", AVX2KI_TEST_RANDOM_LEN);
}
