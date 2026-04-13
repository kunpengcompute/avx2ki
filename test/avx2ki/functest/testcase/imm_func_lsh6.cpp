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

#include "func_test_precomp.h"

//1. __m256i _mm256_hsub_epi16(__m256i a, __m256i b);
TEST(_mm256_hsub_epi16, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_hsub_epi16, m256is16, __m256i, m256is16, __m256i, m256is16, __m256i);
}
//2. __m256i _mm256_hsub_epi32(__m256i a, __m256i b);
TEST(_mm256_hsub_epi32, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_hsub_epi32, m256is32, __m256i, m256is32, __m256i, m256is32, __m256i);
}
//3. __m256d _mm256_hsub_pd(__m256d a, __m256d b);
TEST(_mm256_hsub_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm256_hsub_pd, m256df64, __m256d, m256df64, __m256d, m256df64, __m256d);
}
//4. __m256 _mm256_hsub_ps(__m256 a, __m256 b);
TEST(_mm256_hsub_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm256_hsub_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256);
}
//5. __m128i _mm_lzcnt_epi32(__m128i a);
TEST(_mm_lzcnt_epi32, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_lzcnt_epi32, m128is32, __m128i, m128is32, __m128i);
}
//6. __m128i _mm_mask_lzcnt_epi32(__m128i src, __mmask8 k, __m128i a);
TEST(_mm_mask_lzcnt_epi32, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_lzcnt_epi32, m128is32, __m128i, m128is32,  __m128i, m128is32, __m128i, __mmask8);
}
//7. __m128i _mm_maskz_lzcnt_epi32(__mmask8 k, __m128i a);
TEST(_mm_maskz_lzcnt_epi32, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_lzcnt_epi32, m128is32, __m128i, m128is32, __m128i, __mmask8);
}
//8. __m256i _mm256_lzcnt_epi32(__m256i a);
TEST(_mm256_lzcnt_epi32, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_lzcnt_epi32, m256is32, __m256i, m256is32, __m256i);
}
//9. __m256i _mm256_mask_lzcnt_epi32(__m256i src, __mmask8 k, __m256i a);
TEST(_mm256_mask_lzcnt_epi32, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_lzcnt_epi32, m256is32, __m256i, m256is32,  __m256i, m256is32, __m256i, __mmask8);
}
//10. __m256i _mm256_maskz_lzcnt_epi32(__mmask8 k, __m256i a);
TEST(_mm256_maskz_lzcnt_epi32, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_lzcnt_epi32, m256is32, __m256i, m256is32, __m256i, __mmask8);
}
//11. __m512i _mm512_lzcnt_epi32(__m512i a);
TEST(_mm512_lzcnt_epi32, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_lzcnt_epi32, m512is32, __m512i, m512is32, __m512i);
}
//12. __m512i _mm512_mask_lzcnt_epi32(__m512i src, __mmask16 k, __m512i a);
TEST(_mm512_mask_lzcnt_epi32, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_lzcnt_epi32, m512is32, __m512i, m512is32,  __m512i, m512is32, __m512i, __mmask16);
}
//13. __m512i _mm512_maskz_lzcnt_epi32(__mmask16 k, __m512i a);
TEST(_mm512_maskz_lzcnt_epi32, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_lzcnt_epi32, m512is32, __m512i, m512is32, __m512i, __mmask16);
}
//14. __m128i _mm_lzcnt_epi64(__m128i a);
TEST(_mm_lzcnt_epi64, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_lzcnt_epi64, m128is64, __m128i, m128is64, __m128i);
}
//15. __m128i _mm_mask_lzcnt_epi64(__m128i src, __mmask8 k, __m128i a);
TEST(_mm_mask_lzcnt_epi64, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_lzcnt_epi64, m128is64, __m128i, m128is64,  __m128i, m128is64, __m128i, __mmask8);
}
//16. __m128i _mm_maskz_lzcnt_epi64(__mmask8 k, __m128i a);
TEST(_mm_maskz_lzcnt_epi64, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_lzcnt_epi64, m128is64, __m128i, m128is64, __m128i, __mmask8);
}
//17. __m256i _mm256_lzcnt_epi64(__m256i a);
TEST(_mm256_lzcnt_epi64, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_lzcnt_epi64, m256is64, __m256i, m256is64, __m256i);
}
//18. __m256i _mm256_mask_lzcnt_epi64(__m256i src, __mmask8 k, __m256i a);
TEST(_mm256_mask_lzcnt_epi64, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_lzcnt_epi64, m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8);
}
//19. __m256i _mm256_maskz_lzcnt_epi64(__mmask8 k, __m256i a);
TEST(_mm256_maskz_lzcnt_epi64, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_lzcnt_epi64, m256is64, __m256i, m256is64, __m256i, __mmask8);
}
//20. __m512i _mm512_lzcnt_epi64(__m512i a);
TEST(_mm512_lzcnt_epi64, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_lzcnt_epi64, m512is64, __m512i, m512is64, __m512i);
}
//21. __m512i _mm512_mask_lzcnt_epi64(__m512i src, __mmask8 k, __m512i a);
TEST(_mm512_mask_lzcnt_epi64, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_lzcnt_epi64, m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8);
}
//22. __m512i _mm512_maskz_lzcnt_epi64(__mmask8 k, __m512i a);
TEST(_mm512_maskz_lzcnt_epi64, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_lzcnt_epi64, m512is64, __m512i, m512is64, __m512i, __mmask8);
}
//23. __m128i _mm_mask_max_epi16(__m128i src, __mmask8 k, __m128i a, __m128i b);
TEST(_mm_mask_max_epi16, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_max_epi16, m128is16, __m128i, m128is16, __m128i, m128is16, __m128i, m128is16, __m128i, __mmask8);
}
//24. __m128i _mm_maskz_max_epi16(__mmask8 k, __m128i a, __m128i b);
TEST(_mm_maskz_max_epi16, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_max_epi16, m128is16, __m128i, m128is16, __m128i, m128is16, __m128i, __mmask8);
}
//25. __m256i _mm256_mask_max_epi16(__m256i src, __mmask16 k, __m256i a, __m256i b);
TEST(_mm256_mask_max_epi16, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_max_epi16, m256is16, __m256i, m256is16, __m256i, m256is16, __m256i, m256is16, __m256i, __mmask16);
}
//26. __m256i _mm256_maskz_max_epi16(__mmask16 k, __m256i a, __m256i b);
TEST(_mm256_maskz_max_epi16, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_max_epi16, m256is16, __m256i, m256is16, __m256i, m256is16, __m256i, __mmask16);
}
//27. __m256i _mm256_max_epi16(__m256i a, __m256i b);
TEST(_mm256_max_epi16, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_max_epi16, m256is16, __m256i, m256is16, __m256i, m256is16, __m256i);
}
//28. __m512i _mm512_mask_max_epi16(__m512i src, __mmask32 k, __m512i a, __m512i b);
TEST(_mm512_mask_max_epi16, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_max_epi16, m512is16, __m512i, m512is16, __m512i, m512is16, __m512i, m512is16, __m512i, __mmask32);
}
//29. __m512i _mm512_maskz_max_epi16(__mmask32 k, __m512i a, __m512i b);
TEST(_mm512_maskz_max_epi16, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_max_epi16, m512is16, __m512i, m512is16, __m512i, m512is16, __m512i, __mmask32);
}
//30. __m512i _mm512_max_epi16(__m512i a, __m512i b);
TEST(_mm512_max_epi16, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_max_epi16, m512is16, __m512i, m512is16, __m512i, m512is16, __m512i);
}
//31. __m128i _mm_mask_max_epi32(__m128i src, __mmask8 k, __m128i a, __m128i b);
TEST(_mm_mask_max_epi32, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_max_epi32, m128is32, __m128i, m128is32, __m128i, m128is32, __m128i, m128is32, __m128i, __mmask8);
}
//32. __m128i _mm_maskz_max_epi32(__mmask8 k, __m128i a, __m128i b);
TEST(_mm_maskz_max_epi32, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_max_epi32, m128is32, __m128i, m128is32, __m128i, m128is32, __m128i, __mmask8);
}
//33. __m256i _mm256_mask_max_epi32(__m256i src, __mmask8 k, __m256i a, __m256i b);
TEST(_mm256_mask_max_epi32, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_max_epi32, m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8);
}
//34. __m256i _mm256_maskz_max_epi32(__mmask8 k, __m256i a, __m256i b);
TEST(_mm256_maskz_max_epi32, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_max_epi32, m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8);
}
//35. __m512i _mm512_mask_max_epi32(__m512i src, __mmask16 k, __m512i a, __m512i b);
TEST(_mm512_mask_max_epi32, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_max_epi32, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16);
}
//36. __m512i _mm512_maskz_max_epi32(__mmask16 k, __m512i a, __m512i b);
TEST(_mm512_maskz_max_epi32, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_max_epi32, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16);
}
//37. __m128i _mm_mask_max_epi64(__m128i src, __mmask8 k, __m128i a, __m128i b);
TEST(_mm_mask_max_epi64, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_max_epi64, m128is64, __m128i, m128is64, __m128i, m128is64, __m128i, m128is64, __m128i, __mmask8);
}
//38. __m128i _mm_maskz_max_epi64(__mmask8 k, __m128i a, __m128i b);
TEST(_mm_maskz_max_epi64, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_max_epi64, m128is64, __m128i, m128is64, __m128i, m128is64, __m128i, __mmask8);
}
//39. __m128i _mm_max_epi64(__m128i a, __m128i b);
TEST(_mm_max_epi64, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_max_epi64, m128is64, __m128i, m128is64, __m128i, m128is64, __m128i);
}
//40. __m256i _mm256_mask_max_epi64(__m256i src, __mmask8 k, __m256i a, __m256i b);
TEST(_mm256_mask_max_epi64, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_max_epi64, m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8);
}
//41. __m256i _mm256_maskz_max_epi64(__mmask8 k, __m256i a, __m256i b);
TEST(_mm256_maskz_max_epi64, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_max_epi64, m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8);
}
//42. __m256i _mm256_max_epi64(__m256i a, __m256i b);
TEST(_mm256_max_epi64, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_max_epi64, m256is64, __m256i, m256is64, __m256i, m256is64, __m256i);
}
//43. __m512i _mm512_mask_max_epi64(__m512i src, __mmask8 k, __m512i a, __m512i b);
TEST(_mm512_mask_max_epi64, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_max_epi64, m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8);
}
//44. __m512i _mm512_maskz_max_epi64(__mmask8 k, __m512i a, __m512i b);
TEST(_mm512_maskz_max_epi64, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_max_epi64, m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8);
}
//45. __m512i _mm512_max_epi64(__m512i a, __m512i b);
TEST(_mm512_max_epi64, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_max_epi64, m512is64, __m512i, m512is64, __m512i, m512is64, __m512i);
}

// __m512 _mm512_maskz_fnmadd_ps(__mmask16 k, __m512 a, __m512 b, __m512 c);
#ifdef __aarch64__
TEST(_mm512_maskz_fnmadd_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_fnmadd_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#else
__m512 _mm512_maskz_fnmadd_ps_function(__mmask16 k, __m512 a, __m512 b, __m512 c)
{
    return _mm512_maskz_fnmadd_ps(k, a, b, c);
}

TEST(_mm512_maskz_fnmadd_ps, BASIC_FUNC_001){
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_fnmadd_ps, _mm512_maskz_fnmadd_ps_function, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#endif


// __m128d _mm_fnmadd_sd(__m128d a, __m128d b, __m128d c);
TEST(_mm_fnmadd_sd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT64_EPS_MODE, _mm_fnmadd_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

// __m128d _mm_mask_fnmadd_sd(__m128d a, __mmask8 k, __m128d b, __m128d c);
#ifdef __aarch64__
TEST(_mm_mask_fnmadd_sd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_fnmadd_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#else
__m128d _mm_mask_fnmadd_sd_function(__m128d a, __mmask8 k, __m128d b, __m128d c)
{
    return _mm_mask_fnmadd_sd(a, k, b, c);
}

TEST(_mm_mask_fnmadd_sd, BASIC_FUNC_001){
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_fnmadd_sd, _mm_mask_fnmadd_sd_function, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#endif


// __m128d _mm_mask3_fnmadd_sd(__m128d a, __m128d b, __m128d c, __mmask8 k);
#ifdef __aarch64__
TEST(_mm_mask3_fnmadd_sd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT64_EPS_MODE, _mm_mask3_fnmadd_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#else
__m128d _mm_mask3_fnmadd_sd_function(__m128d a, __m128d b, __m128d c, __mmask8 k)
{
    return _mm_mask3_fnmadd_sd(a, b, c, k);
}

TEST(_mm_mask3_fnmadd_sd, BASIC_FUNC_001){
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT64_EPS_MODE, _mm_mask3_fnmadd_sd, _mm_mask3_fnmadd_sd_function, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#endif


// __m128d _mm_maskz_fnmadd_sd(__mmask8 k, __m128d a, __m128d b, __m128d c);
#ifdef __aarch64__
TEST(_mm_maskz_fnmadd_sd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_fnmadd_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#else
__m128d _mm_maskz_fnmadd_sd_function(__mmask8 k, __m128d a, __m128d b, __m128d c)
{
    return _mm_maskz_fnmadd_sd(k, a, b, c);
}

TEST(_mm_maskz_fnmadd_sd, BASIC_FUNC_001){
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_fnmadd_sd, _mm_maskz_fnmadd_sd_function, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#endif


// __m128 _mm_fnmadd_ss(__m128 a, __m128 b, __m128 c);
TEST(_mm_fnmadd_ss, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT32_EPS_MODE, _mm_fnmadd_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}


// __m128 _mm_mask_fnmadd_ss(__m128 a, __mmask8 k, __m128 b, __m128 c);
#ifdef __aarch64__
TEST(_mm_mask_fnmadd_ss, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_fnmadd_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#else
__m128 _mm_maskz_fnmadd_sd_function(__m128 a, __mmask8 k, __m128 b, __m128 c)
{
    return _mm_mask_fnmadd_ss(a, k, b, c);
}

TEST(_mm_mask_fnmadd_ss, BASIC_FUNC_001){
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_fnmadd_ss, _mm_maskz_fnmadd_sd_function, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#endif


// __m128 _mm_mask3_fnmadd_ss(__m128 a, __m128 b, __m128 c, __mmask8 k);
#ifdef __aarch64__
TEST(_mm_mask3_fnmadd_ss, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT32_EPS_MODE, _mm_mask3_fnmadd_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#else
__m128 _mm_mask3_fnmadd_ss_function(__m128 a, __m128 b, __m128 c, __mmask8 k)
{
    return _mm_mask3_fnmadd_ss(a, b, c, k);
}

TEST(_mm_mask3_fnmadd_ss, BASIC_FUNC_001){
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT32_EPS_MODE, _mm_mask3_fnmadd_ss, _mm_mask3_fnmadd_ss_function, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#endif


// __m128 _mm_maskz_fnmadd_ss(__mmask8 k, __m128 a, __m128 b, __m128 c);
#ifdef __aarch64__
TEST(_mm_maskz_fnmadd_ss, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_fnmadd_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#else
__m128 _mm_mask3_fnmadd_ss_function(__mmask8 k, __m128 a, __m128 b, __m128 c)
{
    return _mm_maskz_fnmadd_ss(k, a, b, c);
}

TEST(_mm_maskz_fnmadd_ss, BASIC_FUNC_001){
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_fnmadd_ss, _mm_mask3_fnmadd_ss_function, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#endif


// __m128d _mm_fnmsub_pd(__m128d a, __m128d b, __m128d c);
TEST(_mm_fnmsub_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT64_EPS_MODE, _mm_fnmsub_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}
// __m128d _mm_mask_fnmsub_pd(__m128d a, __mmask8 k, __m128d b, __m128d c);
TEST(_mm_mask_fnmsub_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_fnmsub_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
// __m128d _mm_mask3_fnmsub_pd(__m128d a, __m128d b, __m128d c, __mmask8 k);
TEST(_mm_mask3_fnmsub_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT64_EPS_MODE, _mm_mask3_fnmsub_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
// __m128d _mm_maskz_fnmsub_pd(__mmask8 k, __m128d a, __m128d b, __m128d c);
TEST(_mm_maskz_fnmsub_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_fnmsub_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
// __m256d _mm256_fnmsub_pd(__m256d a, __m256d b, __m256d c);
TEST(_mm256_fnmsub_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT64_EPS_MODE, _mm256_fnmsub_pd, m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, m256df64, __m256d);
}
// __m256d _mm256_mask_fnmsub_pd(__m256d a, __mmask8 k, __m256d b, __m256d c);
TEST(_mm256_mask_fnmsub_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm256_mask_fnmsub_pd, m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}
// __m256d _mm256_mask3_fnmsub_pd(__m256d a, __m256d b, __m256d c, __mmask8 k);
TEST(_mm256_mask3_fnmsub_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT64_EPS_MODE, _mm256_mask3_fnmsub_pd, m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}
// __m256d _mm256_maskz_fnmsub_pd(__mmask8 k, __m256d a, __m256d b, __m256d c);
TEST(_mm256_maskz_fnmsub_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT64_EPS_MODE, _mm256_maskz_fnmsub_pd, m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}

// __m512d _mm512_fnmsub_pd(__m512d a, __m512d b, __m512d c);
#ifdef __aarch64__
TEST(_mm512_fnmsub_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT64_EPS_MODE, _mm512_fnmsub_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}
#else
__m512d _mm512_fnmsub_pd_function(__m512d a, __m512d b, __m512d c)
{
    return _mm512_fnmsub_pd(a, b, c);
}

TEST(_mm512_fnmsub_pd, BASIC_FUNC_001){
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeOutOne, FLOAT64_EPS_MODE, _mm512_fnmsub_pd, _mm512_fnmsub_pd_function, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}
#endif


// __m512d _mm512_mask_fnmsub_pd(__m512d a, __mmask8 k, __m512d b, __m512d c);
#ifdef __aarch64__
TEST(_mm512_mask_fnmsub_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_fnmsub_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#else
__m512d _mm512_mask_fnmsub_pd_function(__m512d a, __mmask8 k, __m512d b, __m512d c)
{
    return _mm512_mask_fnmsub_pd(a, k, b, c);
}

TEST(_mm512_mask_fnmsub_pd, BASIC_FUNC_001){
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_fnmsub_pd, _mm512_mask_fnmsub_pd_function, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#endif


// __m512d _mm512_mask3_fnmsub_pd(__m512d a, __m512d b, __m512d c, __mmask8 k);
#ifdef __aarch64__
TEST(_mm512_mask3_fnmsub_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT64_EPS_MODE, _mm512_mask3_fnmsub_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#else
__m512d _mm512_mask3_fnmsub_pd_function(__m512d a, __m512d b, __m512d c, __mmask8 k)
{
    return _mm512_mask3_fnmsub_pd(a, b, c, k);
}

TEST(_mm512_mask3_fnmsub_pd, BASIC_FUNC_001){
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT64_EPS_MODE, _mm512_mask3_fnmsub_pd, _mm512_mask3_fnmsub_pd_function, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#endif


// __m512d _mm512_maskz_fnmsub_pd(__mmask8 k, __m512d a, __m512d b, __m512d c);
#ifdef __aarch64__
TEST(_mm512_maskz_fnmsub_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_fnmsub_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#else
__m512d _mm512_maskz_fnmsub_pd_function(__mmask8 k, __m512d a, __m512d b, __m512d c)
{
    return _mm512_maskz_fnmsub_pd(k, a, b, c);
}

TEST(_mm512_maskz_fnmsub_pd, BASIC_FUNC_001){
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_fnmsub_pd, _mm512_maskz_fnmsub_pd_function, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#endif


// __m128 _mm_fnmsub_ps(__m128 a, __m128 b, __m128 c);
TEST(_mm_fnmsub_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT32_EPS_MODE, _mm_fnmsub_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}
// __m128 _mm_mask_fnmsub_ps(__m128 a, __mmask8 k, __m128 b, __m128 c);
TEST(_mm_mask_fnmsub_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_fnmsub_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
// __m128 _mm_mask3_fnmsub_ps(__m128 a, __m128 b, __m128 c, __mmask8 k);
TEST(_mm_mask3_fnmsub_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT32_EPS_MODE, _mm_mask3_fnmsub_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
// __m128 _mm_maskz_fnmsub_ps(__mmask8 k, __m128 a, __m128 b, __m128 c);
TEST(_mm_maskz_fnmsub_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_fnmsub_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
// __m256 _mm256_fnmsub_ps(__m256 a, __m256 b, __m256 c);
TEST(_mm256_fnmsub_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT32_EPS_MODE, _mm256_fnmsub_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256, m256f32, __m256);
}
// __m256 _mm256_mask_fnmsub_ps(__m256 a, __mmask8 k, __m256 b, __m256 c);
TEST(_mm256_mask_fnmsub_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm256_mask_fnmsub_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}
// __m256 _mm256_mask3_fnmsub_ps(__m256 a, __m256 b, __m256 c, __mmask8 k);
TEST(_mm256_mask3_fnmsub_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT32_EPS_MODE, _mm256_mask3_fnmsub_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}
// __m256 _mm256_maskz_fnmsub_ps(__mmask8 k, __m256 a, __m256 b, __m256 c);
TEST(_mm256_maskz_fnmsub_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT32_EPS_MODE, _mm256_maskz_fnmsub_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}


// __m512 _mm512_fnmsub_ps(__m512 a, __m512 b, __m512 c);
#ifdef __aarch64__
TEST(_mm512_fnmsub_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT32_EPS_MODE, _mm512_fnmsub_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}
#else
__m512 _mm512_fnmsub_ps_function(__m512 a, __m512 b, __m512 c)
{
    return _mm512_fnmsub_ps(a, b, c);
}

TEST(_mm512_fnmsub_ps, BASIC_FUNC_001){
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeOutOne, FLOAT32_EPS_MODE, _mm512_fnmsub_ps, _mm512_fnmsub_ps_function, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}
#endif


// __m512 _mm512_mask_fnmsub_ps(__m512 a, __mmask16 k, __m512 b, __m512 c);
#ifdef __aarch64__
TEST(_mm512_mask_fnmsub_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_fnmsub_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#else
__m512 _mm512_mask_fnmsub_ps_function(__m512 a, __mmask16 k, __m512 b, __m512 c)
{
    return _mm512_mask_fnmsub_ps(a, k, b, c);
}

TEST(_mm512_mask_fnmsub_ps, BASIC_FUNC_001){
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_fnmsub_ps, _mm512_mask_fnmsub_ps_function, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#endif


// __m512 _mm512_mask3_fnmsub_ps(__m512 a, __m512 b, __m512 c, __mmask16 k);
#ifdef __aarch64__
TEST(_mm512_mask3_fnmsub_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT32_EPS_MODE, _mm512_mask3_fnmsub_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#else
__m512 _mm512_mask3_fnmsub_ps_function(__m512 a, __m512 b, __m512 c, __mmask16 k)
{
    return _mm512_mask3_fnmsub_ps(a, b, c, k);
}

TEST(_mm512_mask3_fnmsub_ps, BASIC_FUNC_001){
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT32_EPS_MODE, _mm512_mask3_fnmsub_ps, _mm512_mask3_fnmsub_ps_function, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#endif


// __m512 _mm512_maskz_fnmsub_ps(__mmask16 k, __m512 a, __m512 b, __m512 c);
#ifdef __aarch64__
TEST(_mm512_maskz_fnmsub_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_fnmsub_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#else
__m512 _mm512_maskz_fnmsub_ps_function(__mmask16 k, __m512 a, __m512 b, __m512 c)
{
    return _mm512_maskz_fnmsub_ps(k, a, b, c);
}

TEST(_mm512_maskz_fnmsub_ps, BASIC_FUNC_001){
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_fnmsub_ps, _mm512_maskz_fnmsub_ps_function, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#endif


// __m128d _mm_fnmsub_sd(__m128d a, __m128d b, __m128d c);
TEST(_mm_fnmsub_sd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT64_EPS_MODE, _mm_fnmsub_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}


// __m128d _mm_mask_fnmsub_sd(__m128d a, __mmask8 k, __m128d b, __m128d c);
#ifdef __aarch64__
TEST(_mm_mask_fnmsub_sd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_fnmsub_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#else
__m128d _mm_mask_fnmsub_sd_function(__m128d a, __mmask8 k, __m128d b, __m128d c)
{
    return _mm_mask_fnmsub_sd(a, k, b, c);
}

TEST(_mm_mask_fnmsub_sd, BASIC_FUNC_001){
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_fnmsub_sd, _mm_mask_fnmsub_sd_function, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#endif



// __m128d _mm_mask3_fnmsub_sd(__m128d a, __m128d b, __m128d c, __mmask8 k);
#ifdef __aarch64__
TEST(_mm_mask3_fnmsub_sd, BASIC_FUNC_001R1){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT64_EPS_MODE, _mm_mask3_fnmsub_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#else
__m128d _mm_mask3_fnmsub_sd_function(__m128d a, __m128d b, __m128d c, __mmask8 k)
{
    return _mm_mask3_fnmsub_sd(a, b, c, k);
}

TEST(_mm_mask3_fnmsub_sd, BASIC_FUNC_001R1){
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT64_EPS_MODE, _mm_mask3_fnmsub_sd, _mm_mask3_fnmsub_sd_function, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#endif


// __m128d _mm_maskz_fnmsub_sd(__mmask8 k, __m128d a, __m128d b, __m128d c);
#ifdef __aarch64__
TEST(_mm_maskz_fnmsub_sd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_fnmsub_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#else
__m128d _mm_maskz_fnmsub_sd_function(__mmask8 k, __m128d a, __m128d b, __m128d c)
{
    return _mm_maskz_fnmsub_sd(k, a, b, c);
}

TEST(_mm_maskz_fnmsub_sd, BASIC_FUNC_001){
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_fnmsub_sd, _mm_maskz_fnmsub_sd_function, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#endif



// __m128 _mm_fnmsub_ss(__m128 a, __m128 b, __m128 c);
TEST(_mm_fnmsub_ss, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT32_EPS_MODE, _mm_fnmsub_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

// __m128 _mm_mask_fnmsub_ss(__m128 a, __mmask8 k, __m128 b, __m128 c);
#ifdef __aarch64__
TEST(_mm_mask_fnmsub_ss, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_fnmsub_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#else
__m128 _mm_mask_fnmsub_ss_function(__m128 a, __mmask8 k, __m128 b, __m128 c)
{
    return _mm_mask_fnmsub_ss(a, k, b, c);
}

TEST(_mm_mask_fnmsub_ss, BASIC_FUNC_001){
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_fnmsub_ss, _mm_mask_fnmsub_ss_function, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#endif


// __m128 _mm_mask3_fnmsub_ss(__m128 a, __m128 b, __m128 c, __mmask8 k);
#ifdef __aarch64__
TEST(_mm_mask3_fnmsub_ss, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT32_EPS_MODE, _mm_mask3_fnmsub_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#else
__m128 _mm_mask_fnmsub_ss_function(__m128 a, __m128 b, __m128 c, __mmask8 k)
{
    return _mm_mask3_fnmsub_ss(a, b, c, k);
}

TEST(_mm_mask3_fnmsub_ss, BASIC_FUNC_001R1){
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT32_EPS_MODE, _mm_mask3_fnmsub_ss, _mm_mask_fnmsub_ss_function, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#endif


// __m128 _mm_maskz_fnmsub_ss(__mmask8 k, __m128 a, __m128 b, __m128 c);
#ifdef __aarch64__
TEST(_mm_maskz_fnmsub_ss, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_fnmsub_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#else
__m128 _mm_mask_fnmsub_ss_function(__mmask8 k, __m128 a, __m128 b, __m128 c)
{
    return _mm_maskz_fnmsub_ss(k, a, b, c);
}

TEST(_mm_maskz_fnmsub_ss, BASIC_FUNC_001){
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_fnmsub_ss, _mm_mask_fnmsub_ss_function, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#endif


// __m256i _mm256_hadd_epi16(__m256i a, __m256i b);
TEST(_mm256_hadd_epi16, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_hadd_epi16, m256is16, __m256i, m256is16, __m256i, m256is16, __m256i);
}

// __m256i _mm256_hadd_epi32(__m256i a, __m256i b);
TEST(_mm256_hadd_epi32, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_hadd_epi32, m256is32, __m256i, m256is32, __m256i, m256is32, __m256i);
}

// __m256d _mm256_hadd_pd(__m256d a, __m256d b);
TEST(_mm256_hadd_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm256_hadd_pd, m256df64, __m256d, m256df64, __m256d, m256df64, __m256d);
}
// __m256 _mm256_hadd_ps(__m256 a, __m256 b);
TEST(_mm256_hadd_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm256_hadd_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256);
}


TEST(_mm_mask_max_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_max_epi8, m128is8, __m128i,
        m128is8, __m128i, m128is8, __m128i, m128is8, __m128i, __mmask16);
}

TEST(_mm_maskz_max_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_max_epi8, m128is8, __m128i,
        m128is8, __m128i, m128is8, __m128i, __mmask16);
}

TEST(_mm256_mask_max_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_max_epi8, m256is8, __m256i,
        m256is8, __m256i, m256is8, __m256i, m256is8, __m256i, __mmask32);
}

TEST(_mm256_maskz_max_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_max_epi8, m256is8, __m256i,
        m256is8, __m256i, m256is8, __m256i, __mmask32);
}

TEST(_mm256_max_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_max_epi8, m256is8, __m256i,
        m256is8, __m256i, m256is8, __m256i);
}

TEST(_mm512_mask_max_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_max_epi8, m512is8, __m512i,
        m512is8, __m512i, m512is8, __m512i, m512is8, __m512i, __mmask64);
}

TEST(_mm512_maskz_max_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_max_epi8, m512is8, __m512i,
        m512is8, __m512i, m512is8, __m512i, __mmask64);
}

TEST(_mm512_max_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_max_epi8, m512is8, __m512i,
        m512is8, __m512i, m512is8, __m512i);
}

TEST(_mm_mask_max_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_max_epu16, m128iu16, __m128i,
        m128iu16, __m128i, m128iu16, __m128i, m128iu16, __m128i, __mmask8);
}

TEST(_mm_maskz_max_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_max_epu16, m128iu16, __m128i,
        m128iu16, __m128i, m128iu16, __m128i, __mmask8);
}

TEST(_mm256_mask_max_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_max_epu16, m256iu16, __m256i,
        m256iu16, __m256i, m256iu16, __m256i, m256iu16, __m256i, __mmask16);
}

TEST(_mm256_maskz_max_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_max_epu16, m256iu16, __m256i,
        m256iu16, __m256i, m256iu16, __m256i, __mmask16);
}

TEST(_mm256_max_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_max_epu16, m256iu16, __m256i,
        m256iu16, __m256i, m256iu16, __m256i);
}

TEST(_mm512_mask_max_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_max_epu16, m512iu16, __m512i,
        m512iu16, __m512i, m512iu16, __m512i, m512iu16, __m512i, __mmask32);
}

TEST(_mm512_maskz_max_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_max_epu16, m512iu16, __m512i,
        m512iu16, __m512i, m512iu16, __m512i, __mmask32);
}

TEST(_mm512_max_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_max_epu16, m512iu16, __m512i,
        m512iu16, __m512i, m512iu16, __m512i);
}

TEST(_mm256_mask_max_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_max_epu32, m256iu32, __m256i,
        m256iu32, __m256i, m256iu32, __m256i, m256iu32, __m256i, __mmask8);
}

TEST(_mm256_maskz_max_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_max_epu32, m256iu32, __m256i,
        m256iu32, __m256i, m256iu32, __m256i, __mmask8);
}

TEST(_mm256_max_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_max_epu32, m256iu32, __m256i,
        m256iu32, __m256i, m256iu32, __m256i);
}

TEST(_mm512_mask_max_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_max_epu32, m512iu32, __m512i,
        m512iu32, __m512i, m512iu32, __m512i, m512iu32, __m512i, __mmask16);
}

TEST(_mm512_maskz_max_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_max_epu32, m512iu32, __m512i,
        m512iu32, __m512i, m512iu32, __m512i, __mmask16);
}

TEST(_mm512_max_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_max_epu32, m512iu32, __m512i,
        m512iu32, __m512i, m512iu32, __m512i);
}

TEST(_mm_mask_max_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_max_epu64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}

TEST(_mm_maskz_max_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_max_epu64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}

TEST(_mm_max_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_max_epu64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i);
}

TEST(_mm256_mask_max_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_max_epu64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}

TEST(_mm256_maskz_max_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_max_epu64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}

TEST(_mm256_max_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_max_epu64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i);
}

TEST(_mm512_mask_max_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_max_epu64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask8);
}

TEST(_mm512_maskz_max_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_max_epu64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8);
}

TEST(_mm512_max_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_max_epu64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i);
}

TEST(_mm_mask_max_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_max_epu8, m128iu8, __m128i,
        m128iu8, __m128i, m128iu8, __m128i, m128iu8, __m128i, __mmask16);
}

TEST(_mm_maskz_max_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_max_epu8, m128iu8, __m128i,
        m128iu8, __m128i, m128iu8, __m128i, __mmask16);
}

TEST(_mm256_mask_max_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_max_epu8, m256iu8, __m256i,
        m256iu8, __m256i, m256iu8, __m256i, m256iu8, __m256i, __mmask32);
}

TEST(_mm256_maskz_max_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_max_epu8, m256iu8, __m256i,
        m256iu8, __m256i, m256iu8, __m256i, __mmask32);
}

TEST(_mm256_max_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_max_epu8, m256iu8, __m256i,
        m256iu8, __m256i, m256iu8, __m256i);
}

TEST(_mm512_mask_max_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_max_epu8, m512iu8, __m512i,
        m512iu8, __m512i, m512iu8, __m512i, m512iu8, __m512i, __mmask64);
}

TEST(_mm512_maskz_max_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_max_epu8, m512iu8, __m512i,
        m512iu8, __m512i, m512iu8, __m512i, __mmask64);
}

TEST(_mm512_max_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_max_epu8, m512iu8, __m512i,
        m512iu8, __m512i, m512iu8, __m512i);
}

TEST(_mm_mask_min_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_min_epi16, m128is16, __m128i,
        m128is16, __m128i, m128is16, __m128i, m128is16, __m128i, __mmask8);
}

TEST(_mm_maskz_min_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_min_epi16, m128is16, __m128i,
        m128is16, __m128i, m128is16, __m128i, __mmask8);
}

TEST(_mm256_mask_min_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_min_epi16, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_min_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_min_epi16, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_min_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_min_epi16, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i);
}

TEST(_mm512_mask_min_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_min_epi16, m512is16, __m512i,
        m512is16, __m512i, m512is16, __m512i, m512is16, __m512i, __mmask32);
}

TEST(_mm512_maskz_min_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_min_epi16, m512is16, __m512i,
        m512is16, __m512i, m512is16, __m512i, __mmask32);
}

TEST(_mm_mask3_fmsubadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT64_EPS_MODE, _mm_mask3_fmsubadd_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_maskz_fmsubadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_fmsubadd_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm256_fmsubadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT64_EPS_MODE, _mm256_fmsubadd_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_mask_fmsubadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm256_mask_fmsubadd_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask3_fmsubadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT64_EPS_MODE, _mm256_mask3_fmsubadd_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_fmsubadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT64_EPS_MODE, _mm256_maskz_fmsubadd_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}

#ifdef __aarch64__
TEST(_mm512_fmsubadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT64_EPS_MODE, _mm512_fmsubadd_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}
#else
__m512d _mm512_fmsubadd_pd_diff(__m512d a, __m512d b, __m512d c)
{
    return _mm512_fmsubadd_pd(a, b, c);
}

TEST(_mm512_fmsubadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeOutOne, FLOAT64_EPS_MODE, _mm512_fmsubadd_pd, _mm512_fmsubadd_pd_diff,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_fmsubadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_fmsubadd_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#else
__m512d _mm512_mask_fmsubadd_pd_diff(__m512d a, __mmask8 k, __m512d b, __m512d c)
{
    return _mm512_mask_fmsubadd_pd(a, k, b, c);
}

TEST(_mm512_mask_fmsubadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_fmsubadd_pd, _mm512_mask_fmsubadd_pd_diff,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask3_fmsubadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT64_EPS_MODE, _mm512_mask3_fmsubadd_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#else
__m512d _mm512_mask3_fmsubadd_pd_diff(__m512d a, __m512d b, __m512d c, __mmask8 k)
{
    return _mm512_mask3_fmsubadd_pd(a, b, c, k);
}

TEST(_mm512_mask3_fmsubadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT64_EPS_MODE, _mm512_mask3_fmsubadd_pd, _mm512_mask3_fmsubadd_pd_diff,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm512_maskz_fmsubadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_fmsubadd_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#else
__m512d _mm512_maskz_fmsubadd_pd_diff(__mmask8 k, __m512d a, __m512d b, __m512d c)
{
    return _mm512_maskz_fmsubadd_pd(k, a, b, c);
}

TEST(_mm512_maskz_fmsubadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_fmsubadd_pd, _mm512_maskz_fmsubadd_pd_diff,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#endif

TEST(_mm_fmsubadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT32_EPS_MODE, _mm_fmsubadd_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_mask_fmsubadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_fmsubadd_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_mask3_fmsubadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT32_EPS_MODE, _mm_mask3_fmsubadd_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_maskz_fmsubadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_fmsubadd_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm256_fmsubadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT32_EPS_MODE, _mm256_fmsubadd_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_mask_fmsubadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm256_mask_fmsubadd_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_mask3_fmsubadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT32_EPS_MODE, _mm256_mask3_fmsubadd_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_fmsubadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT32_EPS_MODE, _mm256_maskz_fmsubadd_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}

#ifdef __aarch64__
TEST(_mm512_fmsubadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT32_EPS_MODE, _mm512_fmsubadd_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, m512f32, __m512);
}
#else
__m512 _mm512_fmsubadd_ps_diff(__m512 a, __m512 b, __m512 c)
{
    return _mm512_fmsubadd_ps(a, b, c);
}

TEST(_mm512_fmsubadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeOutOne, FLOAT32_EPS_MODE, _mm512_fmsubadd_ps, _mm512_fmsubadd_ps_diff,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_fmsubadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_fmsubadd_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#else
__m512 _mm512_mask_fmsubadd_ps_diff(__m512 a, __mmask16 k, __m512 b, __m512 c)
{
    return _mm512_mask_fmsubadd_ps(a, k, b, c);
}

TEST(_mm512_mask_fmsubadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_fmsubadd_ps, _mm512_mask_fmsubadd_ps_diff,
         m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask3_fmsubadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT32_EPS_MODE, _mm512_mask3_fmsubadd_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#else
__m512 _mm512_mask3_fmsubadd_ps_diff(__m512 a, __m512 b, __m512 c, __mmask16 k)
{
    return _mm512_mask3_fmsubadd_ps(a, b, c, k);
}

TEST(_mm512_mask3_fmsubadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT32_EPS_MODE, _mm512_mask3_fmsubadd_ps, _mm512_mask3_fmsubadd_ps_diff,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#endif

#ifdef __aarch64__
TEST(_mm512_maskz_fmsubadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_fmsubadd_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#else
__m512 _mm512_maskz_fmsubadd_ps_diff(__mmask16 k, __m512 a, __m512 b, __m512 c)
{
    return _mm512_maskz_fmsubadd_ps(k, a, b, c);
}

TEST(_mm512_maskz_fmsubadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_fmsubadd_ps, _mm512_maskz_fmsubadd_ps_diff,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#endif

TEST(_mm_fnmadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT64_EPS_MODE, _mm_fnmadd_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_mask_fnmadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_fnmadd_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_mask3_fnmadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT64_EPS_MODE, _mm_mask3_fnmadd_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_maskz_fnmadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_fnmadd_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm256_fnmadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT64_EPS_MODE, _mm256_fnmadd_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_mask_fnmadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm256_mask_fnmadd_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask3_fnmadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT64_EPS_MODE, _mm256_mask3_fnmadd_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_fnmadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT64_EPS_MODE, _mm256_maskz_fnmadd_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}

#ifdef __aarch64__
TEST(_mm512_fnmadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT64_EPS_MODE, _mm512_fnmadd_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}
#else
__m512d _mm512_fnmadd_pd_diff(__m512d a, __m512d b, __m512d c)
{
    return _mm512_fnmadd_pd(a, b, c);
}

TEST(_mm512_fnmadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeOutOne, FLOAT64_EPS_MODE, _mm512_fnmadd_pd, _mm512_fnmadd_pd_diff,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_fnmadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_fnmadd_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#else
__m512d _mm512_mask_fnmadd_pd_diff(__m512d a, __mmask8 k, __m512d b, __m512d c)
{
    return _mm512_mask_fnmadd_pd(a, k, b, c);
}

TEST(_mm512_mask_fnmadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_fnmadd_pd, _mm512_mask_fnmadd_pd_diff,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask3_fnmadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT64_EPS_MODE, _mm512_mask3_fnmadd_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#else
__m512d _mm512_mask3_fnmadd_pd_diff(__m512d a, __m512d b, __m512d c, __mmask8 k)
{
    return _mm512_mask3_fnmadd_pd(a, b, c, k);
}

TEST(_mm512_mask3_fnmadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT64_EPS_MODE, _mm512_mask3_fnmadd_pd, _mm512_mask3_fnmadd_pd_diff,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm512_maskz_fnmadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_fnmadd_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#else
__m512d _mm512_maskz_fnmadd_pd_diff(__mmask8 k, __m512d a, __m512d b, __m512d c)
{
    return _mm512_maskz_fnmadd_pd(k, a, b, c);
}

TEST(_mm512_maskz_fnmadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_fnmadd_pd, _mm512_maskz_fnmadd_pd_diff,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#endif

TEST(_mm_fnmadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT32_EPS_MODE, _mm_fnmadd_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_mask_fnmadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_fnmadd_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_mask3_fnmadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT32_EPS_MODE, _mm_mask3_fnmadd_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_maskz_fnmadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_fnmadd_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm256_fnmadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT32_EPS_MODE, _mm256_fnmadd_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_mask_fnmadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm256_mask_fnmadd_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_mask3_fnmadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT32_EPS_MODE, _mm256_mask3_fnmadd_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_fnmadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT32_EPS_MODE, _mm256_maskz_fnmadd_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}

#ifdef __aarch64__
TEST(_mm512_fnmadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT32_EPS_MODE, _mm512_fnmadd_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, m512f32, __m512);
}
#else
__m512 _mm512_fnmadd_ps_diff(__m512 a, __m512 b, __m512 c)
{
    return _mm512_fnmadd_ps(a, b, c);
}

TEST(_mm512_fnmadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeOutOne, FLOAT32_EPS_MODE, _mm512_fnmadd_ps, _mm512_fnmadd_ps_diff,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_fnmadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_fnmadd_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#else
__m512 _mm512_mask_fnmadd_ps_diff(__m512 a, __mmask16 k, __m512 b, __m512 c)
{
    return _mm512_mask_fnmadd_ps(a, k, b, c);
}

TEST(_mm512_mask_fnmadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_fnmadd_ps, _mm512_mask_fnmadd_ps_diff,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask3_fnmadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT32_EPS_MODE, _mm512_mask3_fnmadd_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#else
__m512 _mm512_mask3_fnmadd_ps_diff(__m512 a, __m512 b, __m512 c, __mmask16 k)
{
    return _mm512_mask3_fnmadd_ps(a, b, c, k);
}

TEST(_mm512_mask3_fnmadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT32_EPS_MODE, _mm512_mask3_fnmadd_ps, _mm512_mask3_fnmadd_ps_diff,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#endif


//2. __m512 _mm512_mask_movehdup_ps(__m512 src, __mmask16 k, __m512 a);
TEST(_mm512_mask_movehdup_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_movehdup_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

//3. __m512 _mm512_maskz_movehdup_ps(__mmask16 k, __m512 a);
TEST(_mm512_maskz_movehdup_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_movehdup_ps, m512f32, __m512, m512f32, __m512, __mmask16);
}

//4. __m512 _mm512_movehdup_ps(__m512 a);
TEST(_mm512_movehdup_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_movehdup_ps, m512f32, __m512, m512f32, __m512);
}

//5. __m128 _mm_mask_moveldup_ps(__m128 src, __mmask8 k, __m128 a);
TEST(_mm_mask_moveldup_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_moveldup_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

//6. __m128 _mm_maskz_moveldup_ps(__mmask8 k, __m128 a);
TEST(_mm_maskz_moveldup_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_moveldup_ps, m128f32, __m128, m128f32, __m128, __mmask8);
}

//7. __m256 _mm256_mask_moveldup_ps(__m256 src, __mmask8 k, __m256 a);
TEST(_mm256_mask_moveldup_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm256_mask_moveldup_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}

//8. __m256 _mm256_maskz_moveldup_ps(__mmask8 k, __m256 a);
TEST(_mm256_maskz_moveldup_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm256_maskz_moveldup_ps, m256f32, __m256, m256f32, __m256, __mmask8);
}

//9. __m256 _mm256_moveldup_ps(__m256 a);
TEST(_mm256_moveldup_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_moveldup_ps, m256f32, __m256, m256f32, __m256);
}

//10. __m512 _mm512_mask_moveldup_ps(__m512 src, __mmask16 k, __m512 a);
TEST(_mm512_mask_moveldup_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_moveldup_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

// 30
//1. __m512 _mm512_maskz_moveldup_ps(__mmask16 k, __m512 a);
TEST(_mm512_maskz_moveldup_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_moveldup_ps, m512f32, __m512, m512f32, __m512, __mmask16);
}

//3. __m128d _mm_cosd_pd (__m128d a);
TEST(_mm_cosd_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_cosd_pd, m128df64, __m128d, m128df64, __m128d);
}

//4. __m256d _mm256_cosd_pd (__m256d a);
TEST(_mm256_cosd_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_cosd_pd, m256df64, __m256d, m256df64, __m256d);
}

//5. __m512d _mm512_cosd_pd (__m512d a);
TEST(_mm512_cosd_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_cosd_pd, m512df64, __m512d, m512df64, __m512d);
}

//6. __m512d _mm512_mask_cosd_pd (__m512d src, __mmask8 k, __m512d a);
TEST(_mm512_mask_cosd_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_cosd_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

//7. __m128 _mm_cosd_ps (__m128 a);
TEST(_mm_cosd_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_cosd_ps, m128f32, __m128, m128f32, __m128);
}

//8. __m256 _mm256_cosd_ps (__m256 a);
TEST(_mm256_cosd_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_cosd_ps, m256f32, __m256, m256f32, __m256);
}

//9. __m512 _mm512_cosd_ps (__m512 a);
TEST(_mm512_cosd_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_cosd_ps, m512f32, __m512, m512f32, __m512);
}

//10. __m512 _mm512_mask_cosd_ps (__m512 src, __mmask16 k, __m512 a);
TEST(_mm512_mask_cosd_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_cosd_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

//4. __m128d _mm_mask_fixupimm_pd(__m128d a, __mmask8 k, __m128d b, __m128i c, int imm8);
TEST(_mm_mask_fixupimm_pd, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, FLOAT64_EPS_MODE, _mm_mask_fixupimm_pd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128is64, __m128i, __mmask8, int,
        0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 1, FLOAT64_EPS_MODE, _mm_mask_fixupimm_pd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128is64, __m128i, __mmask8, int,
        1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 2, FLOAT64_EPS_MODE, _mm_mask_fixupimm_pd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128is64, __m128i, __mmask8, int,
        2, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 4, FLOAT64_EPS_MODE, _mm_mask_fixupimm_pd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128is64, __m128i, __mmask8, int,
        4, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 8, FLOAT64_EPS_MODE, _mm_mask_fixupimm_pd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128is64, __m128i, __mmask8, int,
        8, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 16, FLOAT64_EPS_MODE, _mm_mask_fixupimm_pd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128is64, __m128i, __mmask8, int,
        16, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 32, FLOAT64_EPS_MODE, _mm_mask_fixupimm_pd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128is64, __m128i, __mmask8, int,
        32, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 64, FLOAT64_EPS_MODE, _mm_mask_fixupimm_pd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128is64, __m128i, __mmask8, int,
        64, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 128, FLOAT64_EPS_MODE, _mm_mask_fixupimm_pd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128is64, __m128i, __mmask8, int,
        128, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 255, FLOAT64_EPS_MODE, _mm_mask_fixupimm_pd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128is64, __m128i, __mmask8, int,
        255, 0x1);
}

//6. __m256d _mm256_fixupimm_pd(__m256d a, __m256d b, __m256i c, int imm8);
TEST(_mm256_fixupimm_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInFourIOneOutOne_Imm, FLOAT64_EPS_MODE, _mm256_fixupimm_pd, m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, m256is64, __m256i, int);
}

//7. __m256d _mm256_mask_fixupimm_pd(__m256d a, __mmask8 k, __m256d b, __m256i c, int imm8);
TEST(_mm256_mask_fixupimm_pd, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, FLOAT64_EPS_MODE, _mm256_mask_fixupimm_pd,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, m256is64, __m256i, __mmask8, int,
        0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 1, FLOAT64_EPS_MODE, _mm256_mask_fixupimm_pd,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, m256is64, __m256i, __mmask8, int,
        1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 2, FLOAT64_EPS_MODE, _mm256_mask_fixupimm_pd,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, m256is64, __m256i, __mmask8, int,
        2, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 4, FLOAT64_EPS_MODE, _mm256_mask_fixupimm_pd,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, m256is64, __m256i, __mmask8, int,
        4, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 8, FLOAT64_EPS_MODE, _mm256_mask_fixupimm_pd,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, m256is64, __m256i, __mmask8, int,
        8, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 16, FLOAT64_EPS_MODE, _mm256_mask_fixupimm_pd,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, m256is64, __m256i, __mmask8, int,
        16, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 32, FLOAT64_EPS_MODE, _mm256_mask_fixupimm_pd,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, m256is64, __m256i, __mmask8, int,
        32, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 64, FLOAT64_EPS_MODE, _mm256_mask_fixupimm_pd,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, m256is64, __m256i, __mmask8, int,
        64, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 128, FLOAT64_EPS_MODE, _mm256_mask_fixupimm_pd,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, m256is64, __m256i, __mmask8, int,
        128, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 255, FLOAT64_EPS_MODE, _mm256_mask_fixupimm_pd,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, m256is64, __m256i, __mmask8, int,
        255, 0x1);
}

//10 __m512d _mm512_mask_fixupimm_pd(__m512d a, __mmask8 k, __m512d b, __m512i c, int imm8);
TEST(_mm512_mask_fixupimm_pd, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, FLOAT64_EPS_MODE, _mm512_mask_fixupimm_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512is64, __m512i, __mmask8, int,
        0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 1, FLOAT64_EPS_MODE, _mm512_mask_fixupimm_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512is64, __m512i, __mmask8, int,
        1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 2, FLOAT64_EPS_MODE, _mm512_mask_fixupimm_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512is64, __m512i, __mmask8, int,
        2, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 4, FLOAT64_EPS_MODE, _mm512_mask_fixupimm_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512is64, __m512i, __mmask8, int,
        4, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 8, FLOAT64_EPS_MODE, _mm512_mask_fixupimm_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512is64, __m512i, __mmask8, int,
        8, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 16, FLOAT64_EPS_MODE, _mm512_mask_fixupimm_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512is64, __m512i, __mmask8, int,
        16, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 32, FLOAT64_EPS_MODE, _mm512_mask_fixupimm_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512is64, __m512i, __mmask8, int,
        32, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 64, FLOAT64_EPS_MODE, _mm512_mask_fixupimm_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512is64, __m512i, __mmask8, int,
        64, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 128, FLOAT64_EPS_MODE, _mm512_mask_fixupimm_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512is64, __m512i, __mmask8, int,
        128, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 255, FLOAT64_EPS_MODE, _mm512_mask_fixupimm_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512is64, __m512i, __mmask8, int,
        255, 0x1);
}

//2. __m128 _mm_fixupimm_ps(__m128 a, __m128 b, __m128i c, int imm8);
TEST(_mm_fixupimm_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInFourIOneOutOne_Imm, FLOAT32_EPS_MODE, _mm_fixupimm_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128is64, __m128i, int);
}

//3. __m128 _mm_mask_fixupimm_ps(__m128 a, __mmask8 k, __m128 b, __m128i c, int imm8);
TEST(_mm_mask_fixupimm_ps, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, FLOAT32_EPS_MODE, _mm_mask_fixupimm_ps,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128is32, __m128i, __mmask8, int,
        0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 1, FLOAT32_EPS_MODE, _mm_mask_fixupimm_ps,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128is32, __m128i, __mmask8, int,
        1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 2, FLOAT32_EPS_MODE, _mm_mask_fixupimm_ps,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128is32, __m128i, __mmask8, int,
        2, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 4, FLOAT32_EPS_MODE, _mm_mask_fixupimm_ps,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128is32, __m128i, __mmask8, int,
        4, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 8, FLOAT32_EPS_MODE, _mm_mask_fixupimm_ps,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128is32, __m128i, __mmask8, int,
        8, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 16, FLOAT32_EPS_MODE, _mm_mask_fixupimm_ps,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128is32, __m128i, __mmask8, int,
        16, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 32, FLOAT32_EPS_MODE, _mm_mask_fixupimm_ps,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128is32, __m128i, __mmask8, int,
        32, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 64, FLOAT32_EPS_MODE, _mm_mask_fixupimm_ps,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128is32, __m128i, __mmask8, int,
        64, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 128, FLOAT32_EPS_MODE, _mm_mask_fixupimm_ps,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128is32, __m128i, __mmask8, int,
        128, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 255, FLOAT32_EPS_MODE, _mm_mask_fixupimm_ps,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128is32, __m128i, __mmask8, int,
        255, 0x1);
}


//5. __m256 _mm256_fixupimm_ps(__m256 a, __m256 b, __m256i c, int imm8);
TEST(_mm256_fixupimm_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInFourIOneOutOne_Imm, FLOAT32_EPS_MODE, _mm256_fixupimm_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256, m256is32, __m256i, int);
}

//6. __m256 _mm256_mask_fixupimm_ps(__m256 a, __mmask8 k, __m256 b, __m256i c, int imm8);
TEST(_mm256_mask_fixupimm_ps, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, FLOAT32_EPS_MODE, _mm256_mask_fixupimm_ps,
        m256f32, __m256, m256f32, __m256, m256f32, __m256, m256is32, __m256i, __mmask8, int,
        0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 1, FLOAT32_EPS_MODE, _mm256_mask_fixupimm_ps,
        m256f32, __m256, m256f32, __m256, m256f32, __m256, m256is32, __m256i, __mmask8, int,
        1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 2, FLOAT32_EPS_MODE, _mm256_mask_fixupimm_ps,
        m256f32, __m256, m256f32, __m256, m256f32, __m256, m256is32, __m256i, __mmask8, int,
        2, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 4, FLOAT32_EPS_MODE, _mm256_mask_fixupimm_ps,
        m256f32, __m256, m256f32, __m256, m256f32, __m256, m256is32, __m256i, __mmask8, int,
        4, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 8, FLOAT32_EPS_MODE, _mm256_mask_fixupimm_ps,
        m256f32, __m256, m256f32, __m256, m256f32, __m256, m256is32, __m256i, __mmask8, int,
        8, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 16, FLOAT32_EPS_MODE, _mm256_mask_fixupimm_ps,
        m256f32, __m256, m256f32, __m256, m256f32, __m256, m256is32, __m256i, __mmask8, int,
        16, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 32, FLOAT32_EPS_MODE, _mm256_mask_fixupimm_ps,
        m256f32, __m256, m256f32, __m256, m256f32, __m256, m256is32, __m256i, __mmask8, int,
        32, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 64, FLOAT32_EPS_MODE, _mm256_mask_fixupimm_ps,
        m256f32, __m256, m256f32, __m256, m256f32, __m256, m256is32, __m256i, __mmask8, int,
        64, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 128, FLOAT32_EPS_MODE, _mm256_mask_fixupimm_ps,
        m256f32, __m256, m256f32, __m256, m256f32, __m256, m256is32, __m256i, __mmask8, int,
        128, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 255, FLOAT32_EPS_MODE, _mm256_mask_fixupimm_ps,
        m256f32, __m256, m256f32, __m256, m256f32, __m256, m256is32, __m256i, __mmask8, int,
        255, 0x1);
}


//8. __m512 _mm512_fixupimm_ps(__m512 a, __m512 b, __m512i c, int imm8);
TEST(_mm512_fixupimm_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInFourIOneOutOne_Imm, FLOAT32_EPS_MODE, _mm512_fixupimm_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512is32, __m512i, int);
}

//9. __m512 _mm512_mask_fixupimm_ps(__m512 a, __mmask16 k, __m512 b, __m512i c, int imm8);
TEST(_mm512_mask_fixupimm_ps, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, FLOAT32_EPS_MODE, _mm512_mask_fixupimm_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512is32, __m512i, __mmask16, int,
        0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 1, FLOAT32_EPS_MODE, _mm512_mask_fixupimm_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512is32, __m512i, __mmask16, int,
        1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 2, FLOAT32_EPS_MODE, _mm512_mask_fixupimm_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512is32, __m512i, __mmask16, int,
        2, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 4, FLOAT32_EPS_MODE, _mm512_mask_fixupimm_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512is32, __m512i, __mmask16, int,
        4, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 8, FLOAT32_EPS_MODE, _mm512_mask_fixupimm_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512is32, __m512i, __mmask16, int,
        8, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 16, FLOAT32_EPS_MODE, _mm512_mask_fixupimm_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512is32, __m512i, __mmask16, int,
        16, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 32, FLOAT32_EPS_MODE, _mm512_mask_fixupimm_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512is32, __m512i, __mmask16, int,
        32, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 64, FLOAT32_EPS_MODE, _mm512_mask_fixupimm_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512is32, __m512i, __mmask16, int,
        64, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 128, FLOAT32_EPS_MODE, _mm512_mask_fixupimm_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512is32, __m512i, __mmask16, int,
        128, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 255, FLOAT32_EPS_MODE, _mm512_mask_fixupimm_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512is32, __m512i, __mmask16, int,
        255, 0x1);
}

// 30
//2. __m512d _mm512_mask_fixupimm_round_pd(__m512d a, __mmask8 k, __m512d b, __m512i c, int imm8, int sae);
TEST(_mm512_mask_fixupimm_round_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInSixSOneITwoOutOne_ImmSae, FLOAT64_EPS_MODE, _mm512_mask_fixupimm_round_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512is64, __m512i, __mmask8);
}

//4. __m512 _mm512_fixupimm_round_ps(__m512 a, __m512 b, __m512i c, int imm8, int sae);
TEST(_mm512_fixupimm_round_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInFiveITwoOutOne_ImmSae, FLOAT32_EPS_MODE, _mm512_fixupimm_round_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512is32, __m512i);
}

//5. __m512 _mm512_mask_fixupimm_round_ps(__m512 a, __mmask16 k, __m512 b, __m512i c, int imm8, int sae);
TEST(_mm512_mask_fixupimm_round_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInSixSOneITwoOutOne_ImmSae, FLOAT32_EPS_MODE, _mm512_mask_fixupimm_round_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512is32, __m512i, __mmask16);
}

//6. __m512 _mm512_maskz_fixupimm_round_ps(__mmask16 k, __m512 a, __m512 b, __m512i c, int imm8, int sae);
TEST(_mm512_maskz_fixupimm_round_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInSixSOneITwoOutOne1_ImmSae, FLOAT32_EPS_MODE, _mm512_maskz_fixupimm_round_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512is32, __m512i, __mmask16);
}

// //8. __m128d _mm_mask_fixupimm_sd(__m128d a, __mmask8 k, __m128d b, __m128i c, int imm8);
#ifdef __aarch64__
TEST(_mm_mask_fixupimm_sd, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, FLOAT64_EPS_MODE, _mm_mask_fixupimm_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128is64, __m128i, __mmask8, int, 0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 1, FLOAT64_EPS_MODE, _mm_mask_fixupimm_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128is64, __m128i, __mmask8, int, 1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 2, FLOAT64_EPS_MODE, _mm_mask_fixupimm_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128is64, __m128i, __mmask8, int, 2, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 4, FLOAT64_EPS_MODE, _mm_mask_fixupimm_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128is64, __m128i, __mmask8, int, 4, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 8, FLOAT64_EPS_MODE, _mm_mask_fixupimm_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128is64, __m128i, __mmask8, int, 8, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 16, FLOAT64_EPS_MODE, _mm_mask_fixupimm_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128is64, __m128i, __mmask8, int, 16, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 32, FLOAT64_EPS_MODE, _mm_mask_fixupimm_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128is64, __m128i, __mmask8, int, 32, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 64, FLOAT64_EPS_MODE, _mm_mask_fixupimm_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128is64, __m128i, __mmask8, int, 64, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 128, FLOAT64_EPS_MODE, _mm_mask_fixupimm_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128is64, __m128i, __mmask8, int, 128, 0x1);

}
#else
__m128d _mm_mask_fixupimm_sd_function(__m128d a, __mmask8 k, __m128d b, __m128i c, int imm8)
{
    __m128d res;
    if (imm8 == 0) {
        res = _mm_mask_fixupimm_sd(a, k, b, c, 0);
    } else if (imm8 == 1) {
        res = _mm_mask_fixupimm_sd(a, k, b, c, 1);
    } else if (imm8 == 2) {
        res = _mm_mask_fixupimm_sd(a, k, b, c, 2);
    } else if (imm8 == 4) {
        res = _mm_mask_fixupimm_sd(a, k, b, c, 4);
    } else if (imm8 == 8) {
        res = _mm_mask_fixupimm_sd(a, k, b, c, 8);
    } else if (imm8 == 16) {
        res = _mm_mask_fixupimm_sd(a, k, b, c, 16);
    } else if (imm8 == 32) {
        res = _mm_mask_fixupimm_sd(a, k, b, c, 32);
    } else if (imm8 == 64) {
        res = _mm_mask_fixupimm_sd(a, k, b, c, 64);
    } else if (imm8 == 128) {
        res = _mm_mask_fixupimm_sd(a, k, b, c, 128);
    }
    return res;
}

TEST(_mm_mask_fixupimm_sd, BASIC_FUNC_001){
    // FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_fixupimm_sd, _mm_mask_fixupimm_sd_function, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m512is64, __m512i, __mmask8);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, FLOAT64_EPS_MODE, _mm_mask_fixupimm_sd, _mm_mask_fixupimm_sd_function,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128is64, __m128i, __mmask8, int, 0, 0x1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 1, FLOAT64_EPS_MODE, _mm_mask_fixupimm_sd, _mm_mask_fixupimm_sd_function,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128is64, __m128i, __mmask8, int, 1, 0x1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 2, FLOAT64_EPS_MODE, _mm_mask_fixupimm_sd, _mm_mask_fixupimm_sd_function,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128is64, __m128i, __mmask8, int, 2, 0x1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 4, FLOAT64_EPS_MODE, _mm_mask_fixupimm_sd, _mm_mask_fixupimm_sd_function,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128is64, __m128i, __mmask8, int, 4, 0x1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 8, FLOAT64_EPS_MODE, _mm_mask_fixupimm_sd, _mm_mask_fixupimm_sd_function,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128is64, __m128i, __mmask8, int, 8, 0x1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 16, FLOAT64_EPS_MODE, _mm_mask_fixupimm_sd, _mm_mask_fixupimm_sd_function,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128is64, __m128i, __mmask8, int, 16, 0x1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 32, FLOAT64_EPS_MODE, _mm_mask_fixupimm_sd, _mm_mask_fixupimm_sd_function,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128is64, __m128i, __mmask8, int, 32, 0x1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 64, FLOAT64_EPS_MODE, _mm_mask_fixupimm_sd, _mm_mask_fixupimm_sd_function,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128is64, __m128i, __mmask8, int, 64, 0x1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 128, FLOAT64_EPS_MODE, _mm_mask_fixupimm_sd, _mm_mask_fixupimm_sd_function,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128is64, __m128i, __mmask8, int, 128, 0x1);
}
#endif

//10. __m128d _mm_fixupimm_round_sd(__m128d a, __m128d b, __m128i c, int imm8, int sae);
TEST(_mm_fixupimm_round_sd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInFiveITwoOutOne_ImmSae, FLOAT64_EPS_MODE, _mm_fixupimm_round_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128is64, __m128i);
}

// 40
//1. __m128d _mm_mask_fixupimm_round_sd(__m128d a, __mmask8 k, __m128d b, __m128i c, int imm8, int sae);
TEST(_mm_mask_fixupimm_round_sd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInSixSOneITwoOutOne_ImmSae, FLOAT64_EPS_MODE, _mm_mask_fixupimm_round_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128is64, __m128i, __mmask8);
}

//2. __m128d _mm_maskz_fixupimm_round_sd(__mmask8 k, __m128d a, __m128d b, __m128i c, int imm8, int sae);
TEST(_mm_maskz_fixupimm_round_sd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInSixSOneITwoOutOne1_ImmSae, FLOAT64_EPS_MODE, _mm_maskz_fixupimm_round_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128is64, __m128i, __mmask8);
}

//4. __m128 _mm_mask_fixupimm_ss(__m128 a, __mmask8 k, __m128 b, __m128i c, int imm8);
#ifdef __aarch64__
TEST(_mm_mask_fixupimm_ss, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, FLOAT32_EPS_MODE, _mm_mask_fixupimm_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128is32, __m128i, __mmask8, int, 0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 1, FLOAT32_EPS_MODE, _mm_mask_fixupimm_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128is32, __m128i, __mmask8, int, 1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 2, FLOAT32_EPS_MODE, _mm_mask_fixupimm_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128is32, __m128i, __mmask8, int, 2, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 4, FLOAT32_EPS_MODE, _mm_mask_fixupimm_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128is32, __m128i, __mmask8, int, 4, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 8, FLOAT32_EPS_MODE, _mm_mask_fixupimm_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128is32, __m128i, __mmask8, int, 8, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 16, FLOAT32_EPS_MODE, _mm_mask_fixupimm_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128is32, __m128i, __mmask8, int, 16, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 32, FLOAT32_EPS_MODE, _mm_mask_fixupimm_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128is32, __m128i, __mmask8, int, 32, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 64, FLOAT32_EPS_MODE, _mm_mask_fixupimm_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128is32, __m128i, __mmask8, int, 64, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 128, FLOAT32_EPS_MODE, _mm_mask_fixupimm_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128is32, __m128i, __mmask8, int, 128, 0x1);

}
#else
__m128 _mm_mask_fixupimm_ss_function(__m128 a, __mmask8 k, __m128 b, __m128i c, int imm8)
{
    __m128 res;
    if (imm8 == 0) {
        res = _mm_mask_fixupimm_ss(a, k, b, c, 0);
    } else if (imm8 == 1) {
        res = _mm_mask_fixupimm_ss(a, k, b, c, 1);
    } else if (imm8 == 2) {
        res = _mm_mask_fixupimm_ss(a, k, b, c, 2);
    } else if (imm8 == 4) {
        res = _mm_mask_fixupimm_ss(a, k, b, c, 4);
    } else if (imm8 == 8) {
        res = _mm_mask_fixupimm_ss(a, k, b, c, 8);
    } else if (imm8 == 16) {
        res = _mm_mask_fixupimm_ss(a, k, b, c, 16);
    } else if (imm8 == 32) {
        res = _mm_mask_fixupimm_ss(a, k, b, c, 32);
    } else if (imm8 == 64) {
        res = _mm_mask_fixupimm_ss(a, k, b, c, 64);
    } else if (imm8 == 128) {
        res = _mm_mask_fixupimm_ss(a, k, b, c, 128);
    }
    return res;
}

TEST(_mm_mask_fixupimm_ss, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, FLOAT32_EPS_MODE, _mm_mask_fixupimm_ss, _mm_mask_fixupimm_ss_function,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128is32, __m128i, __mmask8, int, 0, 0x1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 1, FLOAT32_EPS_MODE, _mm_mask_fixupimm_ss, _mm_mask_fixupimm_ss_function,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128is32, __m128i, __mmask8, int, 1, 0x1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 2, FLOAT32_EPS_MODE, _mm_mask_fixupimm_ss, _mm_mask_fixupimm_ss_function,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128is32, __m128i, __mmask8, int, 2, 0x1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 4, FLOAT32_EPS_MODE, _mm_mask_fixupimm_ss, _mm_mask_fixupimm_ss_function,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128is32, __m128i, __mmask8, int, 4, 0x1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 8, FLOAT32_EPS_MODE, _mm_mask_fixupimm_ss, _mm_mask_fixupimm_ss_function,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128is32, __m128i, __mmask8, int, 8, 0x1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 16, FLOAT32_EPS_MODE, _mm_mask_fixupimm_ss, _mm_mask_fixupimm_ss_function,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128is32, __m128i, __mmask8, int, 16, 0x1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 32, FLOAT32_EPS_MODE, _mm_mask_fixupimm_ss, _mm_mask_fixupimm_ss_function,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128is32, __m128i, __mmask8, int, 32, 0x1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 64, FLOAT32_EPS_MODE, _mm_mask_fixupimm_ss, _mm_mask_fixupimm_ss_function,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128is32, __m128i, __mmask8, int, 64, 0x1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 128, FLOAT32_EPS_MODE, _mm_mask_fixupimm_ss, _mm_mask_fixupimm_ss_function,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128is32, __m128i, __mmask8, int, 128, 0x1);
}
#endif

//6. __m128 _mm_fixupimm_round_ss(__m128 a, __m128 b, __m128i c, int imm8, int sae);
TEST(_mm_fixupimm_round_ss, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInFiveITwoOutOne_ImmSae, FLOAT32_EPS_MODE, _mm_fixupimm_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128is32, __m128i);
}

//7. __m128 _mm_mask_fixupimm_round_ss(__m128 a, __mmask8 k, __m128 b, __m128i c, int imm8, int sae);
TEST(_mm_mask_fixupimm_round_ss, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInSixSOneITwoOutOne_ImmSae, FLOAT32_EPS_MODE, _mm_mask_fixupimm_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128is32, __m128i, __mmask8);
}

//8. __m128 _mm_maskz_fixupimm_round_ss(__mmask8 k, __m128 a, __m128 b, __m128i c, int imm8, int sae);
TEST(_mm_maskz_fixupimm_round_ss, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInSixSOneITwoOutOne1_ImmSae, FLOAT32_EPS_MODE, _mm_maskz_fixupimm_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128is32, __m128i, __mmask8);
}



//9. float _cvtsh_ss(unsigned short a);
TEST(_cvtsh_ss, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, FLOAT32_EPS_MODE, _cvtsh_ss, float, uint16_t);
}

// 50
//1. __m256d _mm256_sind_pd(__m256d a);
TEST(_mm256_sind_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_sind_pd, m256df64, __m256d, m256df64, __m256d);
}

//2. __m256 _mm256_sind_ps(__m256 a);
TEST(_mm256_sind_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_sind_ps,  m256f32, __m256, m256f32, __m256);
}

//3. __m512d _mm512_sind_pd(__m512d a);
TEST(_mm512_sind_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_sind_pd, m512df64, __m512d, m512df64, __m512d);
}

//4. __m512d _mm512_mask_sind_pd(__m512d src, __mmask8 k, __m512d a);
TEST(_mm512_mask_sind_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_sind_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

//5. __m512 _mm512_sind_ps(__m512 a);
TEST(_mm512_sind_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_sind_ps, m512f32, __m512, m512f32, __m512);
}

//6. __m512 _mm512_mask_sind_ps(__m512 src, __mmask16 k, __m512 a);
TEST(_mm512_mask_sind_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_sind_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

//3. __m128 _mm_erfcinv_ps(__m128 a);
TEST(_mm_erfcinv_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_erfcinv_ps, m128f32, __m128, m128f32, __m128);
}

//4. __m256 _mm256_erfcinv_ps(__m256 a);
TEST(_mm256_erfcinv_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_erfcinv_ps, m256f32, __m256, m256f32, __m256);
}

//5. __m512 _mm512_erfcinv_ps(__m512 a);
TEST(_mm512_erfcinv_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_erfcinv_ps, m512f32, __m512, m512f32, __m512);
}

//6. __m512 _mm512_mask_erfcinv_ps(__m512 src, __mmask16 k, __m512 a);
TEST(_mm512_mask_erfcinv_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_erfcinv_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

//7. __m128 _mm_cdfnorminv_ps(__m128 a);
TEST(_mm_cdfnorminv_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_cdfnorminv_ps, m128f32, __m128, m128f32, __m128);
}

//8. __m256 _mm256_cdfnorminv_ps(__m256 a);
TEST(_mm256_cdfnorminv_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_cdfnorminv_ps, m256f32, __m256, m256f32, __m256);
}

//9. __m512 _mm512_cdfnorminv_ps(__m512 a);
TEST(_mm512_cdfnorminv_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_cdfnorminv_ps, m512f32, __m512, m512f32, __m512);
}

//10. __m512 _mm512_mask_cdfnorminv_ps(__m512 src, __mmask16 k, __m512 a);
TEST(_mm512_mask_cdfnorminv_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_cdfnorminv_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}


//5. unsigned int _bextr2_u32(unsigned int a, unsigned int control);
TEST(_bextr2_u32, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _bextr2_u32, uint32_t, uint32_t, uint32_t);
}


//6. unsigned __int64 _bextr2_u64(unsigned __int64 a, unsigned __int64 control);
TEST(_bextr2_u64, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _bextr2_u64, unsigned __int64, unsigned __int64, unsigned __int64);
}



//7. __m64 _mm_cvtps_pi16(__m128 a);
#ifdef __aarch64__
TEST(_mm_cvtps_pi16, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtps_pi16, m64s16, __m64, m128f32, __m128);
}
#else
__m64 _mm_cvtps_pi16_function(__m128 a)
{
    return _mm_cvtps_pi16(a);
}

TEST(_mm_cvtps_pi16, BASIC_FUNC_001){
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, INT_MODE,_mm_cvtps_pi16, _mm_cvtps_pi16_function, m64s16, __m64, m128f32, __m128);
}
#endif



//8. __m64 _mm_cvtps_pi32(__m128 a);
#ifdef __aarch64__
TEST(_mm_cvtps_pi32, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtps_pi32, m64s32, __m64, m128f32, __m128);
}
#else
__m64 _mm_cvtps_pi32_function(__m128 a)
{
    return _mm_cvtps_pi32(a);
}

TEST(_mm_cvtps_pi32, BASIC_FUNC_001){
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtps_pi32, _mm_cvtps_pi32_function, m64s32, __m64, m128f32, __m128);
}
#endif



// //9. __m64 _mm_cvtps_pi8(__m128 a);
#ifdef __aarch64__
TEST(_mm_cvtps_pi8, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtps_pi8, m64s8, __m64, m128f32, __m128);
}
#else
__m64 _mm_cvtps_pi8_function(__m128 a)
{
    return _mm_cvtps_pi8(a);
}

TEST(_mm_cvtps_pi8, BASIC_FUNC_001){
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtps_pi8, _mm_cvtps_pi8_function, m64s8, __m64, m128f32, __m128);
}
#endif



// //10. int _mm_cvtsd_i32(__m128d a);
#ifdef __aarch64__
TEST(_mm_cvtsd_i32, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvtsd_i32, int32_t, m128df64, __m128d);
}
#else
int _mm_cvtsd_i32_function(__m128d a)
{
    return _mm_cvtsd_i32(a);
}

TEST(_mm_cvtsd_i32, BASIC_FUNC_001R1){
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvtsd_i32, _mm_cvtsd_i32_function, int32_t, m128df64, __m128d);
}
#endif

// 80
//1. int _mm_cvtsd_si32(__m128d a);
TEST(_mm_cvtsd_si32, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvtsd_si32, int, m128df64, __m128d);
}


// //2. __m64 _mm_cvttps_pi32(__m128 a);
#ifdef __aarch64__
TEST(_mm_cvttps_pi32, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvttps_pi32, m64s32, __m64, m128f32, __m128);
}
#else
__m64 _mm_cvttps_pi32_function(__m128 a)
{
    return _mm_cvttps_pi32(a);
}

TEST(_mm_cvttps_pi32, BASIC_FUNC_001){
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvttps_pi32, _mm_cvttps_pi32_function, m64s32, __m64, m128f32, __m128);
}
#endif


// //3. int _mm_cvttsd_i32(__m128d a);
#ifdef __aarch64__
TEST(_mm_cvttsd_i32, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvttsd_i32, int32_t, m128df64, __m128d);
}
#else
int _mm_cvttsd_i32_function(__m128d a)
{
    return _mm_cvttsd_i32(a);
}

TEST(_mm_cvttsd_i32, BASIC_FUNC_001){
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvttsd_i32, _mm_cvttsd_i32_function, int32_t, m128df64, __m128d);
}
#endif


// //4. __int64 _mm_cvttsd_i64(__m128d a);
#ifdef __aarch64__
TEST(_mm_cvttsd_i64, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvttsd_i64, __int64, m128df64, __m128d);
}
#else
__int64 _mm_cvttsd_i64_function(__m128d a)
{
    return _mm_cvttsd_i64(a);
}

TEST(_mm_cvttsd_i64, BASIC_FUNC_001){
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvttsd_i64, _mm_cvttsd_i64_function, __int64, m128df64, __m128d);
}
#endif

//5. int _mm_cvttsd_si32(__m128d a);
TEST(_mm_cvttsd_si32, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvttsd_si32, int, m128df64, __m128d);
}

//6. __int64 _mm_cvttsd_si64(__m128d a);
TEST(_mm_cvttsd_si64, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvttsd_si64, __int64, m128df64, __m128d);
}


// //7. __int64 _mm_cvttsd_si64x(__m128d a);
#ifdef __aarch64__
TEST(_mm_cvttsd_si64x, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvttsd_si64x, __int64, m128df64, __m128d);
}
#else
__int64 _mm_cvttsd_si64x_function(__m128d a)
{
    return _mm_cvttsd_si64x(a);
}

TEST(_mm_cvttsd_si64x, BASIC_FUNC_001R1){
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvttsd_si64x, _mm_cvttsd_si64x_function, __int64, m128df64, __m128d);
}
#endif


// //8. unsigned int _mm_cvttsd_u32(__m128d a);
#ifdef __aarch64__
TEST(_mm_cvttsd_u32, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvttsd_u32, uint32_t, m128df64, __m128d);
}
#else
unsigned int _mm_cvttsd_u32_function(__m128d a)
{
    return _mm_cvttsd_u32(a);
}

TEST(_mm_cvttsd_u32, BASIC_FUNC_001){
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvttsd_u32, _mm_cvttsd_u32_function, uint32_t, m128df64, __m128d);
}
#endif


// //9. unsigned __int64 _mm_cvttsd_u64(__m128d a);
#ifdef __aarch64__
TEST(_mm_cvttsd_u64, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvttsd_u64, unsigned __int64, m128df64, __m128d);
}
#else
unsigned __int64 _mm_cvttsd_u64_function(__m128d a)
{
    return _mm_cvttsd_u64(a);
}

TEST(_mm_cvttsd_u64, BASIC_FUNC_R001){
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvttsd_u64, _mm_cvttsd_u64_function, unsigned __int64, m128df64, __m128d);
}
#endif


// //10. int _mm_cvttss_i32(__m128 a);
#ifdef __aarch64__
TEST(_mm_cvttss_i32, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvttss_i32, int32_t, m128f32, __m128);
}
#else
int _mm_cvttss_i32_function(__m128 a)
{
    return _mm_cvttss_i32(a);
}

TEST(_mm_cvttss_i32, BASIC_FUNC_001){
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvttss_i32, _mm_cvttss_i32_function, int32_t, m128f32, __m128);
}
#endif


// 90
// //1. __int64 _mm_cvttss_i64(__m128 a);
#ifdef __aarch64__
TEST(_mm_cvttss_i64, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvttss_i64, __int64, m128f32, __m128);
}
#else
__int64 _mm_cvttss_i64_function(__m128 a)
{
    return _mm_cvttss_i64(a);
}

TEST(_mm_cvttss_i64, BASIC_FUNC_001){
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvttss_i64, _mm_cvttss_i64_function, __int64, m128f32, __m128);
}
#endif


// //2. int _mm_cvttss_si32(__m128 a);
#ifdef __aarch64__
TEST(_mm_cvttss_si32, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvttss_si32, int32_t, m128f32, __m128);
}
#else
int _mm_cvttss_si32_function(__m128 a)
{
    return _mm_cvttss_si32(a);
}

TEST(_mm_cvttss_si32, BASIC_FUNC_001){
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvttss_si32, _mm_cvttss_si32_function, int32_t, m128f32, __m128);
}
#endif

//3. __int64 _mm_cvttss_si64(__m128 a);
TEST(_mm_cvttss_si64, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvttss_si64, __int64, m128f32, __m128);
}


// //4. unsigned int _mm_cvttss_u32(__m128 a);
#ifdef __aarch64__
TEST(_mm_cvttss_u32, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvttss_u32, uint32_t, m128f32, __m128);
}
#else
unsigned int _mm_cvttss_u32_function(__m128 a)
{
    return _mm_cvttss_u32(a);
}

TEST(_mm_cvttss_u32, BASIC_FUNC_001){
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvttss_u32, _mm_cvttss_u32_function, uint32_t, m128f32, __m128);
}
#endif


//5. unsigned __int64 _mm_cvttss_u64(__m128 a);
#ifdef __aarch64__
TEST(_mm_cvttss_u64, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvttss_u64, unsigned __int64, m128f32, __m128);
}
#else
unsigned __int64 _mm_cvttss_u64_function(__m128 a)
{
    return _mm_cvttss_u64(a);
}

TEST(_mm_cvttss_u64, BASIC_FUNC_001R1){
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvttss_u64, _mm_cvttss_u64_function, unsigned __int64, m128f32, __m128);
}
#endif

//6. __m128d _mm_erfinv_pd(__m128d a);
TEST(_mm_erfinv_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_erfinv_pd, m128df64, __m128d, m128df64, __m128d);
}

//7. __m128 _mm_erfinv_ps(__m128 a);
TEST(_mm_erfinv_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_erfinv_ps, m128f32, __m128, m128f32, __m128);
}

//8. __m256d _mm256_erfinv_pd(__m256d a);
TEST(_mm256_erfinv_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_erfinv_pd, m256df64, __m256d, m256df64, __m256d);
}

//9. __m256 _mm256_erfinv_ps(__m256 a);
TEST(_mm256_erfinv_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_erfinv_ps, m256f32, __m256, m256f32, __m256);
}

//10. __m512d _mm512_erfinv_pd(__m512d a);
TEST(_mm512_erfinv_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_erfinv_pd, m512df64, __m512d, m512df64, __m512d);
}

// 10
//1. __m512d _mm512_mask_erfinv_pd(__m512d src, __mmask8 k, __m512d a);
TEST(_mm512_mask_erfinv_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_erfinv_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

//2. __m512 _mm512_erfinv_ps(__m512 a);
TEST(_mm512_erfinv_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_erfinv_ps, m512f32, __m512, m512f32, __m512);
}

//3. __m512 _mm512_mask_erfinv_ps(__m512 src, __mmask16 k, __m512 a);
TEST(_mm512_mask_erfinv_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_erfinv_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}


//5. __m128d _mm_cdfnorm_pd(__m128d a);
TEST(_mm_cdfnorm_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_cdfnorm_pd, m128df64, __m128d, m128df64, __m128d);
}

//6. __m128 _mm_cdfnorm_ps(__m128 a);
TEST(_mm_cdfnorm_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_cdfnorm_ps, m128f32, __m128, m128f32, __m128);
}

//7. __m256d _mm256_cdfnorm_pd(__m256d a);
TEST(_mm256_cdfnorm_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_cdfnorm_pd, m256df64, __m256d, m256df64, __m256d);
}

//8. __m256 _mm256_cdfnorm_ps(__m256 a);
TEST(_mm256_cdfnorm_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_cdfnorm_ps, m256f32, __m256, m256f32, __m256);
}

//9. __m512d _mm512_cdfnorm_pd(__m512d a);
TEST(_mm512_cdfnorm_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_cdfnorm_pd, m512df64, __m512d, m512df64, __m512d);
}

//10. __m512d _mm512_mask_cdfnorm_pd(__m512d src, __mmask8 k, __m512d a);
TEST(_mm512_mask_cdfnorm_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_cdfnorm_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

// 20
//1. __m512 _mm512_cdfnorm_ps(__m512 a);
TEST(_mm512_cdfnorm_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_cdfnorm_ps, m512f32, __m512, m512f32, __m512);
}

//2. __m512 _mm512_mask_cdfnorm_ps(__m512 src, __mmask16 k, __m512 a);
TEST(_mm512_mask_cdfnorm_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_cdfnorm_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

//4. __m128i _mm_clmulepi64_si128(__m128i a, __m128i b, const int imm8);
TEST(_mm_clmulepi64_si128, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0, INT_MODE, _mm_clmulepi64_si128,
        m128is64, __m128i, m128is64, __m128i, m128is64, __m128i, const int,
        0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 1, INT_MODE, _mm_clmulepi64_si128,
        m128is64, __m128i, m128is64, __m128i, m128is64, __m128i, const int,
        1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 15, INT_MODE, _mm_clmulepi64_si128,
        m128is64, __m128i, m128is64, __m128i, m128is64, __m128i, const int,
        15, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 16, INT_MODE, _mm_clmulepi64_si128,
        m128is64, __m128i, m128is64, __m128i, m128is64, __m128i, const int,
        16, 0x1);
}

//5. __mmask16 _cvtu32_mask16 (unsigned int a);
TEST(_cvtu32_mask16, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, INT_MODE, _cvtu32_mask16, __mmask16, uint32_t);
}

//6. __mmask32 _cvtu32_mask32 (unsigned int a);
TEST(_cvtu32_mask32, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, INT_MODE, _cvtu32_mask32, __mmask32, uint32_t);
}

//7. __mmask8 _cvtu32_mask8 (unsigned int a);
TEST(_cvtu32_mask8, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, INT_MODE, _cvtu32_mask8, __mmask8, uint32_t);
}

//8. __m128d _mm_cvtu32_sd (__m128d a, unsigned int b);
TEST(_mm_cvtu32_sd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne1, FLOAT64_EPS_MODE, _mm_cvtu32_sd, m128df64, __m128d, m128df64, __m128d, uint32_t);
}

// //9. __m128 _mm_cvtu32_ss (__m128 a, unsigned int b);
#ifdef __aarch64__
TEST(_mm_cvtu32_ss, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne1, FLOAT32_EPS_MODE, _mm_cvtu32_ss, m128f32, __m128, m128f32, __m128, uint32_t);
}
#else
__m128 _mm_cvtu32_ss_function(__m128 a, unsigned int b)
{
    return _mm_cvtu32_ss(a, b);
}

TEST(_mm_cvtu32_ss, BASIC_FUNC_001){
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoSOneOutOne1, FLOAT32_EPS_MODE, _mm_cvtu32_ss, _mm_cvtu32_ss_function, m128f32, __m128, m128f32, __m128, uint32_t);
}
#endif


//10. __mmask64 _cvtu64_mask64 (unsigned __int64 a);
TEST(_cvtu64_mask64, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, INT_MODE, _cvtu64_mask64, __mmask64, unsigned __int64);
}

// // 30
// //1. __m128d _mm_cvtu64_sd (__m128d a, unsigned __int64 b);
#ifdef __aarch64__
TEST(_mm_cvtu64_sd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne1, FLOAT64_EPS_MODE, _mm_cvtu64_sd, m128df64, __m128d, m128df64, __m128d, unsigned __int64);
}
#else
__m128d _mm_cvtu64_sd_function(__m128d a, unsigned __int64 b)
{
    return _mm_cvtu64_sd(a, b);
}

TEST(_mm_cvtu64_sd, BASIC_FUNC_001){
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoSOneOutOne1, FLOAT64_EPS_MODE, _mm_cvtu64_sd, _mm_cvtu64_sd_function, m128df64, __m128d, m128df64, __m128d, unsigned __int64);
}
#endif

// //2. __m128 _mm_cvtu64_ss (__m128 a, unsigned __int64 b);
#ifdef __aarch64__
TEST(_mm_cvtu64_ss, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne1, FLOAT32_EPS_MODE, _mm_cvtu64_ss, m128f32, __m128, m128f32, __m128, unsigned __int64);
}
#else
__m128 _mm_cvtu64_ss_function(__m128 a, unsigned __int64 b)
{
    return _mm_cvtu64_ss(a, b);
}

TEST(_mm_cvtu64_ss, BASIC_FUNC_001){
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoSOneOutOne1, FLOAT32_EPS_MODE, _mm_cvtu64_ss, _mm_cvtu64_ss_function, m128f32, __m128, m128f32, __m128, unsigned __int64);
}
#endif


//10. __m128i _mm_dbsad_epu8 (__m128i a, __m128i b, int imm8);
TEST(_mm_dbsad_epu8, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0, INT_MODE, _mm_dbsad_epu8,
        m128is16, __m128i, m128iu8, __m128i, m128iu32, __m128i, int,
        1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 3, INT_MODE, _mm_dbsad_epu8,
        m128is16, __m128i, m128iu8, __m128i, m128iu32, __m128i, int,
        3, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 7, INT_MODE, _mm_dbsad_epu8,
        m128is16, __m128i, m128iu8, __m128i, m128iu32, __m128i, int,
        7, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 15, INT_MODE, _mm_dbsad_epu8,
        m128is16, __m128i, m128iu8, __m128i, m128iu32, __m128i, int,
        15, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 31, INT_MODE, _mm_dbsad_epu8,
        m128is16, __m128i, m128iu8, __m128i, m128iu32, __m128i, int,
        31, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 63, INT_MODE, _mm_dbsad_epu8,
        m128is16, __m128i, m128iu8, __m128i, m128iu32, __m128i, int,
        63, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 127, INT_MODE, _mm_dbsad_epu8,
        m128is16, __m128i, m128iu8, __m128i, m128iu32, __m128i, int,
        127, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 255, INT_MODE, _mm_dbsad_epu8,
        m128is16, __m128i, m128iu8, __m128i, m128iu32, __m128i, int,
        255, 0x1);
}

// 90
//1. __m128i _mm_mask_dbsad_epu8 (__m128i src, __mmask8 k, __m128i a, __m128i b, int imm8);
TEST(_mm_mask_dbsad_epu8, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, INT_MODE, _mm_mask_dbsad_epu8,
        m128iu16, __m128i, m128iu16, __m128i, m128iu8, __m128i, m128iu32, __m128i, __mmask8, int,
        1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 3, INT_MODE, _mm_mask_dbsad_epu8,
        m128iu16, __m128i, m128iu16, __m128i, m128iu8, __m128i, m128iu32, __m128i, __mmask8, int,
        3, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 7, INT_MODE, _mm_mask_dbsad_epu8,
        m128iu16, __m128i, m128iu16, __m128i, m128iu8, __m128i, m128iu32, __m128i, __mmask8, int,
        7, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 15, INT_MODE, _mm_mask_dbsad_epu8,
        m128iu16, __m128i, m128iu16, __m128i, m128iu8, __m128i, m128iu32, __m128i, __mmask8, int,
        15, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 31, INT_MODE, _mm_mask_dbsad_epu8,
        m128iu16, __m128i, m128iu16, __m128i, m128iu8, __m128i, m128iu32, __m128i, __mmask8, int,
        31, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 63, INT_MODE, _mm_mask_dbsad_epu8,
        m128iu16, __m128i, m128iu16, __m128i, m128iu8, __m128i, m128iu32, __m128i, __mmask8, int,
        63, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 127, INT_MODE, _mm_mask_dbsad_epu8,
        m128iu16, __m128i, m128iu16, __m128i, m128iu8, __m128i, m128iu32, __m128i, __mmask8, int,
        127, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 255, INT_MODE, _mm_mask_dbsad_epu8,
        m128iu16, __m128i, m128iu16, __m128i, m128iu8, __m128i, m128iu32, __m128i, __mmask8, int,
        255, 0x1);
}

//2. __m128i _mm_maskz_dbsad_epu8 (__mmask8 k, __m128i a, __m128i b, int imm8);
TEST(_mm_maskz_dbsad_epu8, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0, INT_MODE, _mm_maskz_dbsad_epu8,
        m128iu16, __m128i, m128iu8, __m128i, m128iu32, __m128i, __mmask8, int,
        1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 3, INT_MODE, _mm_maskz_dbsad_epu8,
        m128iu16, __m128i, m128iu8, __m128i, m128iu32, __m128i, __mmask8, int,
        3, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 7, INT_MODE, _mm_maskz_dbsad_epu8,
        m128iu16, __m128i, m128iu8, __m128i, m128iu32, __m128i, __mmask8, int,
        7, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 15, INT_MODE, _mm_maskz_dbsad_epu8,
        m128iu16, __m128i, m128iu8, __m128i, m128iu32, __m128i, __mmask8, int,
        15, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 31, INT_MODE, _mm_maskz_dbsad_epu8,
        m128iu16, __m128i, m128iu8, __m128i, m128iu32, __m128i, __mmask8, int,
        31, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 63, INT_MODE, _mm_maskz_dbsad_epu8,
        m128iu16, __m128i, m128iu8, __m128i, m128iu32, __m128i, __mmask8, int,
        63, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 127, INT_MODE, _mm_maskz_dbsad_epu8,
        m128iu16, __m128i, m128iu8, __m128i, m128iu32, __m128i, __mmask8, int,
        127, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 255, INT_MODE, _mm_maskz_dbsad_epu8,
        m128iu16, __m128i, m128iu8, __m128i, m128iu32, __m128i, __mmask8, int,
        255, 0x1);
}

//3. __m256i _mm256_dbsad_epu8(__m256i a, __m256i b, int imm8);
TEST(_mm256_dbsad_epu8, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0, INT_MODE, _mm256_dbsad_epu8,
        m256is16, __m256i, m256iu8, __m256i, m256iu32, __m256i, int,
        1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 3, INT_MODE, _mm256_dbsad_epu8,
        m256is16, __m256i, m256iu8, __m256i, m256iu32, __m256i, int,
        3, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 7, INT_MODE, _mm256_dbsad_epu8,
        m256is16, __m256i, m256iu8, __m256i, m256iu32, __m256i, int,
        7, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 15, INT_MODE, _mm256_dbsad_epu8,
        m256is16, __m256i, m256iu8, __m256i, m256iu32, __m256i, int,
        15, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 31, INT_MODE, _mm256_dbsad_epu8,
        m256is16, __m256i, m256iu8, __m256i, m256iu32, __m256i, int,
        31, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 63, INT_MODE, _mm256_dbsad_epu8,
        m256is16, __m256i, m256iu8, __m256i, m256iu32, __m256i, int,
        63, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 127, INT_MODE, _mm256_dbsad_epu8,
        m256is16, __m256i, m256iu8, __m256i, m256iu32, __m256i, int,
        127, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 255, INT_MODE, _mm256_dbsad_epu8,
        m256is16, __m256i, m256iu8, __m256i, m256iu32, __m256i, int,
        255, 0x1);
}

//4. __m256i _mm256_mask_dbsad_epu8 (__m256i src, __mmask16 k, __m256i a, __m256i b, int imm8);
TEST(_mm256_mask_dbsad_epu8, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, INT_MODE, _mm256_mask_dbsad_epu8,
        m256iu16, __m256i, m256iu16, __m256i, m256iu8, __m256i, m256iu32, __m256i, __mmask16, int,
        1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 3, INT_MODE, _mm256_mask_dbsad_epu8,
        m256iu16, __m256i, m256iu16, __m256i, m256iu8, __m256i, m256iu32, __m256i, __mmask16, int,
        3, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 7, INT_MODE, _mm256_mask_dbsad_epu8,
        m256iu16, __m256i, m256iu16, __m256i, m256iu8, __m256i, m256iu32, __m256i, __mmask16, int,
        7, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 15, INT_MODE, _mm256_mask_dbsad_epu8,
        m256iu16, __m256i, m256iu16, __m256i, m256iu8, __m256i, m256iu32, __m256i, __mmask16, int,
        15, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 31, INT_MODE, _mm256_mask_dbsad_epu8,
        m256iu16, __m256i, m256iu16, __m256i, m256iu8, __m256i, m256iu32, __m256i, __mmask16, int,
        31, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 63, INT_MODE, _mm256_mask_dbsad_epu8,
        m256iu16, __m256i, m256iu16, __m256i, m256iu8, __m256i, m256iu32, __m256i, __mmask16, int,
        63, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 127, INT_MODE, _mm256_mask_dbsad_epu8,
        m256iu16, __m256i, m256iu16, __m256i, m256iu8, __m256i, m256iu32, __m256i, __mmask16, int,
        127, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 255, INT_MODE, _mm256_mask_dbsad_epu8,
        m256iu16, __m256i, m256iu16, __m256i, m256iu8, __m256i, m256iu32, __m256i, __mmask16, int,
        255, 0x1);
}

//5. __m256i _mm256_maskz_dbsad_epu8 (__mmask16 k, __m256i a, __m256i b, int imm8);
TEST(_mm256_maskz_dbsad_epu8, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0, INT_MODE, _mm256_maskz_dbsad_epu8,
        m256iu16, __m256i, m256iu8, __m256i, m256iu32, __m256i, __mmask16, int,
        1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 3, INT_MODE, _mm256_maskz_dbsad_epu8,
        m256iu16, __m256i, m256iu8, __m256i, m256iu32, __m256i, __mmask16, int,
        3, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 7, INT_MODE, _mm256_maskz_dbsad_epu8,
        m256iu16, __m256i, m256iu8, __m256i, m256iu32, __m256i, __mmask16, int,
        7, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 15, INT_MODE, _mm256_maskz_dbsad_epu8,
        m256iu16, __m256i, m256iu8, __m256i, m256iu32, __m256i, __mmask16, int,
        15, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 31, INT_MODE, _mm256_maskz_dbsad_epu8,
        m256iu16, __m256i, m256iu8, __m256i, m256iu32, __m256i, __mmask16, int,
        31, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 63, INT_MODE, _mm256_maskz_dbsad_epu8,
        m256iu16, __m256i, m256iu8, __m256i, m256iu32, __m256i, __mmask16, int,
        63, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 127, INT_MODE, _mm256_maskz_dbsad_epu8,
        m256iu16, __m256i, m256iu8, __m256i, m256iu32, __m256i, __mmask16, int,
        127, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 255, INT_MODE, _mm256_maskz_dbsad_epu8,
        m256iu16, __m256i, m256iu8, __m256i, m256iu32, __m256i, __mmask16, int,
        255, 0x1);
}

//6. __m512i _mm512_dbsad_epu8(__m512i a, __m512i b, int imm8);
TEST(_mm512_dbsad_epu8, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0, INT_MODE, _mm512_dbsad_epu8,
        m512is16, __m512i, m512iu8, __m512i, m512iu32, __m512i, int,
        1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 3, INT_MODE, _mm512_dbsad_epu8,
        m512is16, __m512i, m512iu8, __m512i, m512iu32, __m512i, int,
        3, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 7, INT_MODE, _mm512_dbsad_epu8,
        m512is16, __m512i, m512iu8, __m512i, m512iu32, __m512i, int,
        7, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 15, INT_MODE, _mm512_dbsad_epu8,
        m512is16, __m512i, m512iu8, __m512i, m512iu32, __m512i, int,
        15, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 31, INT_MODE, _mm512_dbsad_epu8,
        m512is16, __m512i, m512iu8, __m512i, m512iu32, __m512i, int,
        31, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 63, INT_MODE, _mm512_dbsad_epu8,
        m512is16, __m512i, m512iu8, __m512i, m512iu32, __m512i, int,
        63, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 127, INT_MODE, _mm512_dbsad_epu8,
        m512is16, __m512i, m512iu8, __m512i, m512iu32, __m512i, int,
        127, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 255, INT_MODE, _mm512_dbsad_epu8,
        m512is16, __m512i, m512iu8, __m512i, m512iu32, __m512i, int,
        255, 0x1);
}

//7. __m512i _mm512_mask_dbsad_epu8 (__m512i src, __mmask32 k, __m512i a, __m512i b, int imm8);
TEST(_mm512_mask_dbsad_epu8, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, INT_MODE, _mm512_mask_dbsad_epu8,
        m512iu16, __m512i, m512iu16, __m512i, m512iu8, __m512i, m512iu32, __m512i, __mmask32, int,
        1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 3, INT_MODE, _mm512_mask_dbsad_epu8,
        m512iu16, __m512i, m512iu16, __m512i, m512iu8, __m512i, m512iu32, __m512i, __mmask32, int,
        3, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 7, INT_MODE, _mm512_mask_dbsad_epu8,
        m512iu16, __m512i, m512iu16, __m512i, m512iu8, __m512i, m512iu32, __m512i, __mmask32, int,
        7, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 15, INT_MODE, _mm512_mask_dbsad_epu8,
        m512iu16, __m512i, m512iu16, __m512i, m512iu8, __m512i, m512iu32, __m512i, __mmask32, int,
        15, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 31, INT_MODE, _mm512_mask_dbsad_epu8,
        m512iu16, __m512i, m512iu16, __m512i, m512iu8, __m512i, m512iu32, __m512i, __mmask32, int,
        31, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 63, INT_MODE, _mm512_mask_dbsad_epu8,
        m512iu16, __m512i, m512iu16, __m512i, m512iu8, __m512i, m512iu32, __m512i, __mmask32, int,
        63, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 127, INT_MODE, _mm512_mask_dbsad_epu8,
        m512iu16, __m512i, m512iu16, __m512i, m512iu8, __m512i, m512iu32, __m512i, __mmask32, int,
        127, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 255, INT_MODE, _mm512_mask_dbsad_epu8,
        m512iu16, __m512i, m512iu16, __m512i, m512iu8, __m512i, m512iu32, __m512i, __mmask32, int,
        255, 0x1);
}

//8. __m512i _mm512_maskz_dbsad_epu8 (__mmask32 k, __m512i a, __m512i b, int imm8);
TEST(_mm512_maskz_dbsad_epu8, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0, INT_MODE, _mm512_maskz_dbsad_epu8,
        m512iu16, __m512i, m512iu8, __m512i, m512iu32, __m512i, __mmask32, int,
        1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 3, INT_MODE, _mm512_maskz_dbsad_epu8,
        m512iu16, __m512i, m512iu8, __m512i, m512iu32, __m512i, __mmask32, int,
        3, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 7, INT_MODE, _mm512_maskz_dbsad_epu8,
        m512iu16, __m512i, m512iu8, __m512i, m512iu32, __m512i, __mmask32, int,
        7, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 15, INT_MODE, _mm512_maskz_dbsad_epu8,
        m512iu16, __m512i, m512iu8, __m512i, m512iu32, __m512i, __mmask32, int,
        15, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 31, INT_MODE, _mm512_maskz_dbsad_epu8,
        m512iu16, __m512i, m512iu8, __m512i, m512iu32, __m512i, __mmask32, int,
        31, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 63, INT_MODE, _mm512_maskz_dbsad_epu8,
        m512iu16, __m512i, m512iu8, __m512i, m512iu32, __m512i, __mmask32, int,
        63, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 127, INT_MODE, _mm512_maskz_dbsad_epu8,
        m512iu16, __m512i, m512iu8, __m512i, m512iu32, __m512i, __mmask32, int,
        127, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 255, INT_MODE, _mm512_maskz_dbsad_epu8,
        m512iu16, __m512i, m512iu8, __m512i, m512iu32, __m512i, __mmask32, int,
        255, 0x1);
}

//9. __m128 _mm_cexp_ps(__m128 a);
TEST(_mm_cexp_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_cexp_ps, m128f32, __m128, m128f32, __m128);
}

//10. __m256 _mm256_cexp_ps(__m256 a);
TEST(_mm256_cexp_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_cexp_ps, m256f32, __m256, m256f32, __m256);
}

//10 __m512i _mm512_mask_swizzle_epi32(__m512i src, __mmask16 k, __m512i v, _MM_SWIZZLE_ENUM s);
TEST(_mm512_mask_swizzle_epi32, BASIC_FUNC_001){
#ifdef __aarch64__
#define imm8Type _MM_SWIZZLE_ENUM
#else
#define imm8Type unsigned int
#endif
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm512_mask_swizzle_epi32,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16, imm8Type, (imm8Type)_MM_SWIZ_REG_NONE, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm512_mask_swizzle_epi32,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16, imm8Type, (imm8Type)_MM_SWIZ_REG_DCBA, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm512_mask_swizzle_epi32,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16, imm8Type, (imm8Type)_MM_SWIZ_REG_CDAB, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm512_mask_swizzle_epi32,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16, imm8Type, (imm8Type)_MM_SWIZ_REG_BADC, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm512_mask_swizzle_epi32,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16, imm8Type, (imm8Type)_MM_SWIZ_REG_AAAA, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, INT_MODE, _mm512_mask_swizzle_epi32,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16, imm8Type, (imm8Type)_MM_SWIZ_REG_BBBB, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, INT_MODE, _mm512_mask_swizzle_epi32,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16, imm8Type, (imm8Type)_MM_SWIZ_REG_DDDD, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm512_mask_swizzle_epi32,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16, imm8Type, (imm8Type)_MM_SWIZ_REG_DACB, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, INT_MODE, _mm512_mask_swizzle_epi32,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16, imm8Type, (imm8Type)_MM_SWIZ_REG_CCCC, 0x1);

#undef imm8Type
}

// 10
//1. __m512i _mm512_swizzle_epi32(__m512i v, _MM_SWIZZLE_ENUM s);
TEST(_mm512_swizzle_epi32, BASIC_FUNC_001){
#ifdef __aarch64__
#define imm8Type _MM_SWIZZLE_ENUM
#else
#define imm8Type unsigned int
#endif
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0, INT_MODE, _mm512_swizzle_epi32,
        m512is32, __m512i, m512is32, __m512i, imm8Type, (imm8Type)_MM_SWIZ_REG_NONE, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 1, INT_MODE, _mm512_swizzle_epi32,
        m512is32, __m512i, m512is32, __m512i, imm8Type, (imm8Type)_MM_SWIZ_REG_DCBA, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 2, INT_MODE, _mm512_swizzle_epi32,
        m512is32, __m512i, m512is32, __m512i, imm8Type, (imm8Type)_MM_SWIZ_REG_CDAB, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 3, INT_MODE, _mm512_swizzle_epi32,
        m512is32, __m512i, m512is32, __m512i, imm8Type, (imm8Type)_MM_SWIZ_REG_BADC, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 4, INT_MODE, _mm512_swizzle_epi32,
        m512is32, __m512i, m512is32, __m512i, imm8Type, (imm8Type)_MM_SWIZ_REG_AAAA, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 5, INT_MODE, _mm512_swizzle_epi32,
        m512is32, __m512i, m512is32, __m512i, imm8Type, (imm8Type)_MM_SWIZ_REG_BBBB, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 6, INT_MODE, _mm512_swizzle_epi32,
        m512is32, __m512i, m512is32, __m512i, imm8Type, (imm8Type)_MM_SWIZ_REG_DDDD, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 7, INT_MODE, _mm512_swizzle_epi32,
        m512is32, __m512i, m512is32, __m512i, imm8Type, (imm8Type)_MM_SWIZ_REG_DACB, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 8, INT_MODE, _mm512_swizzle_epi32,
        m512is32, __m512i, m512is32, __m512i, imm8Type, (imm8Type)_MM_SWIZ_REG_CCCC, 0x1);

#undef imm8Type
}

//2. __m512i _mm512_mask_swizzle_epi64(__m512i src, __mmask8 k, __m512i v, _MM_SWIZZLE_ENUM s);
TEST(_mm512_mask_swizzle_epi64, BASIC_FUNC_001){
#ifdef __aarch64__
#define imm8Type _MM_SWIZZLE_ENUM
#else
#define imm8Type unsigned int
#endif
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm512_mask_swizzle_epi64,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8, imm8Type, (imm8Type)_MM_SWIZ_REG_NONE, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm512_mask_swizzle_epi64,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8, imm8Type, (imm8Type)_MM_SWIZ_REG_DCBA, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm512_mask_swizzle_epi64,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8, imm8Type, (imm8Type)_MM_SWIZ_REG_CDAB, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm512_mask_swizzle_epi64,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8, imm8Type, (imm8Type)_MM_SWIZ_REG_BADC, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm512_mask_swizzle_epi64,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8, imm8Type, (imm8Type)_MM_SWIZ_REG_AAAA, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, INT_MODE, _mm512_mask_swizzle_epi64,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8, imm8Type, (imm8Type)_MM_SWIZ_REG_BBBB, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, INT_MODE, _mm512_mask_swizzle_epi64,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8, imm8Type, (imm8Type)_MM_SWIZ_REG_DDDD, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm512_mask_swizzle_epi64,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8, imm8Type, (imm8Type)_MM_SWIZ_REG_DACB, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, INT_MODE, _mm512_mask_swizzle_epi64,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8, imm8Type, (imm8Type)_MM_SWIZ_REG_CCCC, 0x1);

#undef imm8Type
}

//3. __m512i _mm512_swizzle_epi64(__m512i v, _MM_SWIZZLE_ENUM s);
TEST(_mm512_swizzle_epi64, BASIC_FUNC_001){
#ifdef __aarch64__
#define imm8Type _MM_SWIZZLE_ENUM
#else
#define imm8Type unsigned int
#endif
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0, INT_MODE, _mm512_swizzle_epi64,
        m512is64, __m512i, m512is64, __m512i, imm8Type, (imm8Type)_MM_SWIZ_REG_NONE, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 1, INT_MODE, _mm512_swizzle_epi64,
        m512is64, __m512i, m512is64, __m512i, imm8Type, (imm8Type)_MM_SWIZ_REG_DCBA, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 2, INT_MODE, _mm512_swizzle_epi64,
        m512is64, __m512i, m512is64, __m512i, imm8Type, (imm8Type)_MM_SWIZ_REG_CDAB, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 3, INT_MODE, _mm512_swizzle_epi64,
        m512is64, __m512i, m512is64, __m512i, imm8Type, (imm8Type)_MM_SWIZ_REG_BADC, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 4, INT_MODE, _mm512_swizzle_epi64,
        m512is64, __m512i, m512is64, __m512i, imm8Type, (imm8Type)_MM_SWIZ_REG_AAAA, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 5, INT_MODE, _mm512_swizzle_epi64,
        m512is64, __m512i, m512is64, __m512i, imm8Type, (imm8Type)_MM_SWIZ_REG_BBBB, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 6, INT_MODE, _mm512_swizzle_epi64,
        m512is64, __m512i, m512is64, __m512i, imm8Type, (imm8Type)_MM_SWIZ_REG_DDDD, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 7, INT_MODE, _mm512_swizzle_epi64,
        m512is64, __m512i, m512is64, __m512i, imm8Type, (imm8Type)_MM_SWIZ_REG_DACB, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 8, INT_MODE, _mm512_swizzle_epi64,
        m512is64, __m512i, m512is64, __m512i, imm8Type, (imm8Type)_MM_SWIZ_REG_CCCC, 0x1);

#undef imm8Type
}

//4. __m512d _mm512_mask_swizzle_pd(__m512d src, __mmask8 k, __m512d v, _MM_SWIZZLE_ENUM s);
TEST(_mm512_mask_swizzle_pd, BASIC_FUNC_001){
#ifdef __aarch64__
#define imm8Type _MM_SWIZZLE_ENUM
#else
#define imm8Type unsigned int
#endif
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, FLOAT64_EPS_MODE, _mm512_mask_swizzle_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8, imm8Type, (imm8Type)_MM_SWIZ_REG_NONE, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, FLOAT64_EPS_MODE, _mm512_mask_swizzle_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8, imm8Type, (imm8Type)_MM_SWIZ_REG_DCBA, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, FLOAT64_EPS_MODE, _mm512_mask_swizzle_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8, imm8Type, (imm8Type)_MM_SWIZ_REG_CDAB, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, FLOAT64_EPS_MODE, _mm512_mask_swizzle_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8, imm8Type, (imm8Type)_MM_SWIZ_REG_BADC, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, FLOAT64_EPS_MODE, _mm512_mask_swizzle_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8, imm8Type, (imm8Type)_MM_SWIZ_REG_AAAA, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, FLOAT64_EPS_MODE, _mm512_mask_swizzle_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8, imm8Type, (imm8Type)_MM_SWIZ_REG_BBBB, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, FLOAT64_EPS_MODE, _mm512_mask_swizzle_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8, imm8Type, (imm8Type)_MM_SWIZ_REG_DDDD, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, FLOAT64_EPS_MODE, _mm512_mask_swizzle_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8, imm8Type, (imm8Type)_MM_SWIZ_REG_DACB, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, FLOAT64_EPS_MODE, _mm512_mask_swizzle_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8, imm8Type, (imm8Type)_MM_SWIZ_REG_CCCC, 0x1);

#undef imm8Type
}

//5. __m512d _mm512_swizzle_pd(__m512d v, _MM_SWIZZLE_ENUM s);
TEST(_mm512_swizzle_pd, BASIC_FUNC_001){
#ifdef __aarch64__
#define imm8Type _MM_SWIZZLE_ENUM
#else
#define imm8Type unsigned int
#endif
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0, FLOAT64_EPS_MODE, _mm512_swizzle_pd,
        m512df64, __m512d, m512df64, __m512d, imm8Type, (imm8Type)_MM_SWIZ_REG_NONE, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 1, FLOAT64_EPS_MODE, _mm512_swizzle_pd,
        m512df64, __m512d, m512df64, __m512d, imm8Type, (imm8Type)_MM_SWIZ_REG_DCBA, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 2, FLOAT64_EPS_MODE, _mm512_swizzle_pd,
        m512df64, __m512d, m512df64, __m512d, imm8Type, (imm8Type)_MM_SWIZ_REG_CDAB, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 3, FLOAT64_EPS_MODE, _mm512_swizzle_pd,
        m512df64, __m512d, m512df64, __m512d, imm8Type, (imm8Type)_MM_SWIZ_REG_BADC, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 4, FLOAT64_EPS_MODE, _mm512_swizzle_pd,
        m512df64, __m512d, m512df64, __m512d, imm8Type, (imm8Type)_MM_SWIZ_REG_AAAA, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 5, FLOAT64_EPS_MODE, _mm512_swizzle_pd,
        m512df64, __m512d, m512df64, __m512d, imm8Type, (imm8Type)_MM_SWIZ_REG_BBBB, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 6, FLOAT64_EPS_MODE, _mm512_swizzle_pd,
        m512df64, __m512d, m512df64, __m512d, imm8Type, (imm8Type)_MM_SWIZ_REG_DDDD, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 7, FLOAT64_EPS_MODE, _mm512_swizzle_pd,
        m512df64, __m512d, m512df64, __m512d, imm8Type, (imm8Type)_MM_SWIZ_REG_DACB, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 8, FLOAT64_EPS_MODE, _mm512_swizzle_pd,
        m512df64, __m512d, m512df64, __m512d, imm8Type, (imm8Type)_MM_SWIZ_REG_CCCC, 0x1);

#undef imm8Type
}

//6. __m512 _mm512_mask_swizzle_ps(__m512 src, __mmask16 k, __m512 v, _MM_SWIZZLE_ENUM s);
TEST(_mm512_mask_swizzle_ps, BASIC_FUNC_001){
#ifdef __aarch64__
#define imm8Type _MM_SWIZZLE_ENUM
#else
#define imm8Type unsigned int
#endif
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, FLOAT32_EPS_MODE, _mm512_mask_swizzle_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16, imm8Type, (imm8Type)_MM_SWIZ_REG_NONE, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, FLOAT32_EPS_MODE, _mm512_mask_swizzle_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16, imm8Type, (imm8Type)_MM_SWIZ_REG_DCBA, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, FLOAT32_EPS_MODE, _mm512_mask_swizzle_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16, imm8Type, (imm8Type)_MM_SWIZ_REG_CDAB, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, FLOAT32_EPS_MODE, _mm512_mask_swizzle_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16, imm8Type, (imm8Type)_MM_SWIZ_REG_BADC, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, FLOAT32_EPS_MODE, _mm512_mask_swizzle_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16, imm8Type, (imm8Type)_MM_SWIZ_REG_AAAA, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, FLOAT32_EPS_MODE, _mm512_mask_swizzle_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16, imm8Type, (imm8Type)_MM_SWIZ_REG_BBBB, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, FLOAT32_EPS_MODE, _mm512_mask_swizzle_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16, imm8Type, (imm8Type)_MM_SWIZ_REG_DDDD, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, FLOAT32_EPS_MODE, _mm512_mask_swizzle_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16, imm8Type, (imm8Type)_MM_SWIZ_REG_DACB, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, FLOAT32_EPS_MODE, _mm512_mask_swizzle_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16, imm8Type, (imm8Type)_MM_SWIZ_REG_CCCC, 0x1);

#undef imm8Type
}

//7. __m512 _mm512_swizzle_ps(__m512 v, _MM_SWIZZLE_ENUM s);
TEST(_mm512_swizzle_ps, BASIC_FUNC_001){
#ifdef __aarch64__
#define imm8Type _MM_SWIZZLE_ENUM
#else
#define imm8Type unsigned int
#endif
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0, FLOAT32_EPS_MODE, _mm512_swizzle_ps,
        m512f32, __m512, m512f32, __m512, imm8Type, (imm8Type)_MM_SWIZ_REG_NONE, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 1, FLOAT32_EPS_MODE, _mm512_swizzle_ps,
        m512f32, __m512, m512f32, __m512, imm8Type, (imm8Type)_MM_SWIZ_REG_DCBA, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 2, FLOAT32_EPS_MODE, _mm512_swizzle_ps,
        m512f32, __m512, m512f32, __m512, imm8Type, (imm8Type)_MM_SWIZ_REG_CDAB, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 3, FLOAT32_EPS_MODE, _mm512_swizzle_ps,
        m512f32, __m512, m512f32, __m512, imm8Type, (imm8Type)_MM_SWIZ_REG_BADC, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 4, FLOAT32_EPS_MODE, _mm512_swizzle_ps,
        m512f32, __m512, m512f32, __m512, imm8Type, (imm8Type)_MM_SWIZ_REG_AAAA, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 5, FLOAT32_EPS_MODE, _mm512_swizzle_ps,
        m512f32, __m512, m512f32, __m512, imm8Type, (imm8Type)_MM_SWIZ_REG_BBBB, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 6, FLOAT32_EPS_MODE, _mm512_swizzle_ps,
        m512f32, __m512, m512f32, __m512, imm8Type, (imm8Type)_MM_SWIZ_REG_DDDD, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 7, FLOAT32_EPS_MODE, _mm512_swizzle_ps,
        m512f32, __m512, m512f32, __m512, imm8Type, (imm8Type)_MM_SWIZ_REG_DACB, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 8, FLOAT32_EPS_MODE, _mm512_swizzle_ps,
        m512f32, __m512, m512f32, __m512, imm8Type, (imm8Type)_MM_SWIZ_REG_CCCC, 0x1);

#undef imm8Type
}

// 8. __m128i _mm_mask_alignr_epi32(__m128i src, __mmask8 k, __m128i a, __m128i b, const int imm8);
TEST(_mm_mask_alignr_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, INT_MODE, _mm_mask_alignr_epi32,
        m128is32, __m128i, m128is32, __m128i, m128is32, __m128i, m128is32, __m128i, __mmask8, const int,
        0x0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 1, INT_MODE, _mm_mask_alignr_epi32,
        m128is32, __m128i, m128is32, __m128i, m128is32, __m128i, m128is32, __m128i, __mmask8, const int,
        0x1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 2, INT_MODE, _mm_mask_alignr_epi32,
        m128is32, __m128i, m128is32, __m128i, m128is32, __m128i, m128is32, __m128i, __mmask8, const int,
        0x2, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 3, INT_MODE, _mm_mask_alignr_epi32,
        m128is32, __m128i, m128is32, __m128i, m128is32, __m128i, m128is32, __m128i, __mmask8, const int,
        0x3, 0x1);
}

//9. __m128i _mm_maskz_alignr_epi32(__mmask8 k, __m128i a, __m128i b, const int imm8);
TEST(_mm_maskz_alignr_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0, INT_MODE, _mm_maskz_alignr_epi32,
        m128is32, __m128i, m128is32, __m128i, m128is32, __m128i, __mmask8, const int,
        0x0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 1, INT_MODE, _mm_maskz_alignr_epi32,
        m128is32, __m128i, m128is32, __m128i, m128is32, __m128i, __mmask8, const int,
        0x1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 2, INT_MODE, _mm_maskz_alignr_epi32,
        m128is32, __m128i, m128is32, __m128i, m128is32, __m128i, __mmask8, const int,
        0x2, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 3, INT_MODE, _mm_maskz_alignr_epi32,
        m128is32, __m128i, m128is32, __m128i, m128is32, __m128i, __mmask8, const int,
        0x3, 0x1);
}

TEST(_mm256_alignr_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne1_ImmPositive, INT_MODE, _mm256_alignr_epi8, m256is8, __m256i,
        m256is8, __m256i, m256is8, __m256i, const int);
}

//10. __m256i _mm256_alignr_epi32(__m256i a, __m256i b, const int imm8);
TEST(_mm256_alignr_epi32, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0, INT_MODE, _mm256_alignr_epi32,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, const int,
        0x0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 1, INT_MODE, _mm256_alignr_epi32,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, const int,
        0x1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 2, INT_MODE, _mm256_alignr_epi32,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, const int,
        0x2, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 3, INT_MODE, _mm256_alignr_epi32,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, const int,
        0x3, 0x1);

}

// 20
//1. __m256i _mm256_mask_alignr_epi32(__m256i src, __mmask8 k, __m256i a, __m256i b, const int imm8);
TEST(_mm256_mask_alignr_epi32, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, INT_MODE, _mm256_mask_alignr_epi32,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8, const int,
        0x0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 1, INT_MODE, _mm256_mask_alignr_epi32,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8, const int,
        0x1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 2, INT_MODE, _mm256_mask_alignr_epi32,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8, const int,
        0x2, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 3, INT_MODE, _mm256_mask_alignr_epi32,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8, const int,
        0x3, 0x1);
}


//2. __m256i _mm256_maskz_alignr_epi32(__mmask8 k, __m256i a, __m256i b, const int imm8);
TEST(_mm256_maskz_alignr_epi32, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0, INT_MODE, _mm256_maskz_alignr_epi32,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8, const int,
        0x0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 1, INT_MODE, _mm256_maskz_alignr_epi32,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8, const int,
        0x1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 2, INT_MODE, _mm256_maskz_alignr_epi32,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8, const int,
        0x2, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 3, INT_MODE, _mm256_maskz_alignr_epi32,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8, const int,
        0x3, 0x1);
}

//3. __m512i _mm512_alignr_epi32(__m512i a, __m512i b, const int imm8);
TEST(_mm512_alignr_epi32, BASIC_FUNC_001){
    // FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne, INT_MODE, _mm512_alignr_epi32, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0, INT_MODE, _mm512_alignr_epi32,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, const int,
        0x0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 1, INT_MODE, _mm512_alignr_epi32,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, const int,
        0x1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 2, INT_MODE, _mm512_alignr_epi32,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, const int,
        0x2, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 3, INT_MODE, _mm512_alignr_epi32,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, const int,
        0x3, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 4, INT_MODE, _mm512_alignr_epi32,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, const int,
        0x4, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 5, INT_MODE, _mm512_alignr_epi32,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, const int,
        0x5, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 6, INT_MODE, _mm512_alignr_epi32,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, const int,
        0x6, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 7, INT_MODE, _mm512_alignr_epi32,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, const int,
        0x7, 0x1);
}

//4. __m512i _mm512_mask_alignr_epi32(__m512i src, __mmask16 k, __m512i a, __m512i b, const int imm8);
TEST(_mm512_mask_alignr_epi32, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, INT_MODE, _mm512_mask_alignr_epi32,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16, const int,
        0x0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 1, INT_MODE, _mm512_mask_alignr_epi32,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16, const int,
        0x1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 2, INT_MODE, _mm512_mask_alignr_epi32,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16, const int,
        0x2, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 3, INT_MODE, _mm512_mask_alignr_epi32,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16, const int,
        0x3, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 4, INT_MODE, _mm512_mask_alignr_epi32,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16, const int,
        0x4, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 5, INT_MODE, _mm512_mask_alignr_epi32,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16, const int,
        0x5, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 6, INT_MODE, _mm512_mask_alignr_epi32,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16, const int,
        0x6, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 7, INT_MODE, _mm512_mask_alignr_epi32,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16, const int,
        0x7, 0x1);
}

//5. __m512i _mm512_maskz_alignr_epi32(__mmask16 k, __m512i a, __m512i b, const int imm8);
TEST(_mm512_maskz_alignr_epi32, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0, INT_MODE, _mm512_maskz_alignr_epi32,
         m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16, const int,
        0x0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 1, INT_MODE, _mm512_maskz_alignr_epi32,
         m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16, const int,
        0x1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 2, INT_MODE, _mm512_maskz_alignr_epi32,
         m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16, const int,
        0x2, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 3, INT_MODE, _mm512_maskz_alignr_epi32,
         m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16, const int,
        0x3, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 4, INT_MODE, _mm512_maskz_alignr_epi32,
         m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16, const int,
        0x4, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 5, INT_MODE, _mm512_maskz_alignr_epi32,
         m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16, const int,
        0x5, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 6, INT_MODE, _mm512_maskz_alignr_epi32,
         m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16, const int,
        0x6, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 7, INT_MODE, _mm512_maskz_alignr_epi32,
         m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16, const int,
        0x7, 0x1);
}

//6. __m128i _mm_mask_alignr_epi64(__m128i src, __mmask8 k, __m128i a, __m128i b, const int imm8);
TEST(_mm_mask_alignr_epi64, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, INT_MODE, _mm_mask_alignr_epi64,
        m128is64, __m128i, m128is64, __m128i,  m128is64, __m128i, m128is64, __m128i, __mmask8, const int,
        0x0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 1, INT_MODE, _mm_mask_alignr_epi64,
        m128is64, __m128i, m128is64, __m128i,  m128is64, __m128i, m128is64, __m128i, __mmask8, const int,
        0x1, 0x1);
}

//7. __m128i _mm_maskz_alignr_epi64(__mmask8 k, __m128i a, __m128i b, const int imm8);
TEST(_mm_maskz_alignr_epi64, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0, INT_MODE, _mm_maskz_alignr_epi64,
        m128is64, __m128i, m128is64, __m128i, m128is64, __m128i, __mmask8, const int,
        0x0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 1, INT_MODE, _mm_maskz_alignr_epi64,
        m128is64, __m128i, m128is64, __m128i, m128is64, __m128i, __mmask8, const int,
        0x1, 0x1);
}

//8. __m256i _mm256_alignr_epi64(__m256i a, __m256i b, const int imm8);
TEST(_mm256_alignr_epi64, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0, INT_MODE, _mm256_alignr_epi64,
        m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, const int,
        0x0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 1, INT_MODE, _mm256_alignr_epi64,
        m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, const int,
        0x1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 2, INT_MODE, _mm256_alignr_epi64,
        m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, const int,
        0x2, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 3, INT_MODE, _mm256_alignr_epi64,
        m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, const int,
        0x3, 0x1);
}

// 9. __m256i _mm256_mask_alignr_epi64(__m256i src, __mmask8 k, __m256i a, __m256i b, const int imm8);
TEST(_mm256_mask_alignr_epi64, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, INT_MODE, _mm256_mask_alignr_epi64,
        m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8, const int,
        0x0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 1, INT_MODE, _mm256_mask_alignr_epi64,
        m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8, const int,
        0x1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 2, INT_MODE, _mm256_mask_alignr_epi64,
        m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8, const int,
        0x2, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 3, INT_MODE, _mm256_mask_alignr_epi64,
        m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8, const int,
        0x3, 0x1);
}

//10. __m256i _mm256_maskz_alignr_epi64(__mmask8 k, __m256i a, __m256i b, const int imm8);
TEST(_mm256_maskz_alignr_epi64, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0, INT_MODE, _mm256_maskz_alignr_epi64,
        m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8, const int,
        0x0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 1, INT_MODE, _mm256_maskz_alignr_epi64,
        m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8, const int,
        0x1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 2, INT_MODE, _mm256_maskz_alignr_epi64,
        m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8, const int,
        0x2, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 3, INT_MODE, _mm256_maskz_alignr_epi64,
        m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8, const int,
        0x3, 0x1);
}

// 30
//1. __m512i _mm512_alignr_epi64(__m512i a, __m512i b, const int imm8);
TEST(_mm512_alignr_epi64, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0, INT_MODE, _mm512_alignr_epi64,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, const int,
        0x0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 1, INT_MODE, _mm512_alignr_epi64,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, const int,
        0x1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 2, INT_MODE, _mm512_alignr_epi64,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, const int,
        0x2, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 3, INT_MODE, _mm512_alignr_epi64,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, const int,
        0x3, 0x1);
}

//2. __m512i _mm512_mask_alignr_epi64(__m512i src, __mmask8 k, __m512i a, __m512i b, const int imm8);
TEST(_mm512_mask_alignr_epi64, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, INT_MODE, _mm512_mask_alignr_epi64,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8, const int,
        0x0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 1, INT_MODE, _mm512_mask_alignr_epi64,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8, const int,
        0x1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 2, INT_MODE, _mm512_mask_alignr_epi64,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8, const int,
        0x2, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 3, INT_MODE, _mm512_mask_alignr_epi64,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8, const int,
        0x3, 0x1);

}

//3. __m512i _mm512_maskz_alignr_epi64(__mmask8 k, __m512i a, __m512i b, const int imm8);
TEST(_mm512_maskz_alignr_epi64, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0, INT_MODE, _mm512_maskz_alignr_epi64,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8, const int,
        0x0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 1, INT_MODE, _mm512_maskz_alignr_epi64,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8, const int,
        0x1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 2, INT_MODE, _mm512_maskz_alignr_epi64,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8, const int,
        0x2, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 3, INT_MODE, _mm512_maskz_alignr_epi64,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8, const int,
        0x3, 0x1);
}



//4. __m128i _mm_mask_avg_epu16(__m128i src, __mmask8 k, __m128i a, __m128i b);
TEST(_mm_mask_avg_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_avg_epu16, m128iu16, __m128i, m128iu16, __m128i, m128iu16, __m128i, m128iu16, __m128i, __mmask8);
}

//5. __m128i _mm_maskz_avg_epu16(__mmask8 k, __m128i a, __m128i b);
TEST(_mm_maskz_avg_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_avg_epu16, m128iu16, __m128i, m128iu16, __m128i, m128iu16, __m128i, __mmask8);
}

//6. __m256i _mm256_avg_epu16(__m256i a, __m256i b);
TEST(_mm256_avg_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_avg_epu16, m256iu16, __m256i, m256iu16, __m256i, m256iu16, __m256i);
}

//7. __m256i _mm256_mask_avg_epu16(__m256i src, __mmask16 k, __m256i a, __m256i b);
TEST(_mm256_mask_avg_epu16, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_avg_epu16, m256iu16, __m256i, m256iu16, __m256i, m256iu16, __m256i, m256iu16, __m256i, __mmask16);
}

//8. __m256i _mm256_maskz_avg_epu16(__mmask16 k, __m256i a, __m256i b);
TEST(_mm256_maskz_avg_epu16, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_avg_epu16, m256iu16, __m256i, m256iu16, __m256i, m256iu16, __m256i, __mmask16);
}

//9. __m512i _mm512_avg_epu16(__m512i a, __m512i b);
TEST(_mm512_avg_epu16, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_avg_epu16, m512iu16, __m512i, m512iu16, __m512i, m512iu16, __m512i);
}

//10 __m512i _mm512_mask_avg_epu16(__m512i src, __mmask32 k, __m512i a, __m512i b);
TEST(_mm512_mask_avg_epu16, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_avg_epu16, m512iu16, __m512i, m512iu16, __m512i, m512iu16, __m512i, m512iu16, __m512i, __mmask32);
}

// 40
//1. __m512i _mm512_maskz_avg_epu16(__mmask32 k, __m512i a, __m512i b);
TEST(_mm512_maskz_avg_epu16, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_avg_epu16, m512iu16, __m512i, m512iu16, __m512i, m512iu16, __m512i, __mmask32);
}

//2. __m128i _mm_mask_avg_epu8(__m128i src, __mmask16 k, __m128i a, __m128i b);
TEST(_mm_mask_avg_epu8, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_avg_epu8, m128iu8, __m128i, m128iu8, __m128i, m128iu8, __m128i, m128iu8, __m128i, __mmask16);
}

//3. __m128i _mm_maskz_avg_epu8(__mmask16 k, __m128i a, __m128i b);
TEST(_mm_maskz_avg_epu8, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_avg_epu8, m128iu8, __m128i, m128iu8, __m128i, m128iu8, __m128i, __mmask16);
}

//4. __m256i _mm256_avg_epu8(__m256i a, __m256i b);
TEST(_mm256_avg_epu8, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_avg_epu8, m256iu8, __m256i, m256iu8, __m256i, m256iu8, __m256i);
}

//5. __m256i _mm256_mask_avg_epu8(__m256i src, __mmask32 k, __m256i a, __m256i b);
TEST(_mm256_mask_avg_epu8, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_avg_epu8, m256iu8, __m256i, m256iu8, __m256i, m256iu8, __m256i, m256iu8, __m256i, __mmask32);
}

//6. __m256i _mm256_maskz_avg_epu8(__mmask32 k, __m256i a, __m256i b);
TEST(_mm256_maskz_avg_epu8, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_avg_epu8, m256iu8, __m256i, m256iu8, __m256i, m256iu8, __m256i, __mmask32);
}

//7. __m512i _mm512_avg_epu8(__m512i a, __m512i b);
TEST(_mm512_avg_epu8, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_avg_epu8, m512iu8, __m512i, m512iu8, __m512i, m512iu8, __m512i);
}

//8. __m512i _mm512_mask_avg_epu8(__m512i src, __mmask64 k, __m512i a, __m512i b);
TEST(_mm512_mask_avg_epu8, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_avg_epu8, m512iu8, __m512i, m512iu8, __m512i, m512iu8, __m512i, m512iu8, __m512i, __mmask64);
}

//9. __m512i _mm512_maskz_avg_epu8(__mmask64 k, __m512i a, __m512i b);
TEST(_mm512_maskz_avg_epu8, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_avg_epu8, m512iu8, __m512i, m512iu8, __m512i, m512iu8, __m512i, __mmask64);
}


//8. __m128i _mm_mask_mulhrs_epi16(__m128i src, __mmask8 k, __m128i a, __m128i b);
TEST(_mm_mask_mulhrs_epi16, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_mulhrs_epi16, m128is16, __m128i, m128is16, __m128i, m128is16, __m128i, m128is16, __m128i, __mmask8);
}

//9. __m128i _mm_maskz_mulhrs_epi16(__mmask8 k, __m128i a, __m128i b);
TEST(_mm_maskz_mulhrs_epi16, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_mulhrs_epi16, m128is16, __m128i, m128is16, __m128i, m128is16, __m128i, __mmask8);
}

//10. __m256i _mm256_mask_mulhrs_epi16(__m256i src, __mmask16 k, __m256i a, __m256i b);
TEST(_mm256_mask_mulhrs_epi16, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_mulhrs_epi16, m256is16, __m256i, m256is16, __m256i, m256is16, __m256i, m256is16, __m256i, __mmask16);
}

// 60
//1. __m256i _mm256_maskz_mulhrs_epi16(__mmask16 k, __m256i a, __m256i b);
TEST(_mm256_maskz_mulhrs_epi16, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_mulhrs_epi16, m256is16, __m256i, m256is16, __m256i, m256is16, __m256i, __mmask16);
}

//2. __m512i _mm512_mask_mulhrs_epi16(__m512i src, __mmask32 k, __m512i a, __m512i b);
TEST(_mm512_mask_mulhrs_epi16, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_mulhrs_epi16, m512is16, __m512i, m512is16, __m512i, m512is16, __m512i, m512is16, __m512i, __mmask32);
}

//3. __m512i _mm512_maskz_mulhrs_epi16(__mmask32 k, __m512i a, __m512i b);
TEST(_mm512_maskz_mulhrs_epi16, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_mulhrs_epi16, m512is16, __m512i, m512is16, __m512i, m512is16, __m512i, __mmask32);
}


//4. __m128i _mm_mask_shufflehi_epi16(__m128i src, __mmask8 k, __m128i a, int imm8);
TEST(_mm_mask_shufflehi_epi16, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm_mask_shufflehi_epi16,
        m128is16, __m128i, m128is16, __m128i, m128is8, __m128i, __mmask8, int,
        1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm_mask_shufflehi_epi16,
        m128is16, __m128i, m128is16, __m128i, m128is8, __m128i, __mmask8, int,
        3, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm_mask_shufflehi_epi16,
        m128is16, __m128i, m128is16, __m128i, m128is8, __m128i, __mmask8, int,
        7, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm_mask_shufflehi_epi16,
        m128is16, __m128i, m128is16, __m128i, m128is8, __m128i, __mmask8, int,
        15, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 31, INT_MODE, _mm_mask_shufflehi_epi16,
        m128is16, __m128i, m128is16, __m128i, m128is8, __m128i, __mmask8, int,
        31, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 63, INT_MODE, _mm_mask_shufflehi_epi16,
        m128is16, __m128i, m128is16, __m128i, m128is8, __m128i, __mmask8, int,
        63, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 127, INT_MODE, _mm_mask_shufflehi_epi16,
        m128is16, __m128i, m128is16, __m128i, m128is8, __m128i, __mmask8, int,
        127, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 255, INT_MODE, _mm_mask_shufflehi_epi16,
        m128is16, __m128i, m128is16, __m128i, m128is8, __m128i, __mmask8, int,
        255, 0x1);
}

//5. __m128i _mm_maskz_shufflehi_epi16(__mmask8 k, __m128i a, int imm8);
TEST(_mm_maskz_shufflehi_epi16, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm_maskz_shufflehi_epi16,
        m128is16, __m128i, m128iu8, __m128i, __mmask8, int,
        1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm_maskz_shufflehi_epi16,
        m128is16, __m128i, m128iu8, __m128i, __mmask8, int,
        3, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm_maskz_shufflehi_epi16,
        m128is16, __m128i, m128iu8, __m128i, __mmask8, int,
        7, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm_maskz_shufflehi_epi16,
        m128is16, __m128i, m128iu8, __m128i, __mmask8, int,
        15, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 31, INT_MODE, _mm_maskz_shufflehi_epi16,
        m128is16, __m128i, m128iu8, __m128i, __mmask8, int,
        31, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 63, INT_MODE, _mm_maskz_shufflehi_epi16,
        m128is16, __m128i, m128iu8, __m128i, __mmask8, int,
        63, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 127, INT_MODE, _mm_maskz_shufflehi_epi16,
        m128is16, __m128i, m128iu8, __m128i, __mmask8, int,
        127, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 255, INT_MODE, _mm_maskz_shufflehi_epi16,
        m128is16, __m128i, m128iu8, __m128i, __mmask8, int,
        255, 0x1);
}

//6. __m256i _mm256_mask_shufflehi_epi16(__m256i src, __mmask16 k, __m256i a, int imm8);
TEST(_mm256_mask_shufflehi_epi16, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm256_mask_shufflehi_epi16,
        m256is16, __m256i, m256is16, __m256i, m256iu8, __m256i, __mmask16, int,
        1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm256_mask_shufflehi_epi16,
        m256is16, __m256i, m256is16, __m256i, m256iu8, __m256i, __mmask16, int,
        3, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm256_mask_shufflehi_epi16,
        m256is16, __m256i, m256is16, __m256i, m256iu8, __m256i, __mmask16, int,
        7, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm256_mask_shufflehi_epi16,
        m256is16, __m256i, m256is16, __m256i, m256iu8, __m256i, __mmask16, int,
        15, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 31, INT_MODE, _mm256_mask_shufflehi_epi16,
        m256is16, __m256i, m256is16, __m256i, m256iu8, __m256i, __mmask16, int,
        31, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 63, INT_MODE, _mm256_mask_shufflehi_epi16,
        m256is16, __m256i, m256is16, __m256i, m256iu8, __m256i, __mmask16, int,
        63, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 127, INT_MODE, _mm256_mask_shufflehi_epi16,
        m256is16, __m256i, m256is16, __m256i, m256iu8, __m256i, __mmask16, int,
        127, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 255, INT_MODE, _mm256_mask_shufflehi_epi16,
        m256is16, __m256i, m256is16, __m256i, m256iu8, __m256i, __mmask16, int,
        255, 0x1);
}

//7. __m256i _mm256_maskz_shufflehi_epi16(__mmask16 k, __m256i a, int imm8);
TEST(_mm256_maskz_shufflehi_epi16, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm256_maskz_shufflehi_epi16,
        m256is16, __m256i, m256iu8, __m256i, __mmask16, int,
        1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm256_maskz_shufflehi_epi16,
        m256is16, __m256i, m256iu8, __m256i, __mmask16, int,
        3, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm256_maskz_shufflehi_epi16,
        m256is16, __m256i, m256iu8, __m256i, __mmask16, int,
        7, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm256_maskz_shufflehi_epi16,
        m256is16, __m256i, m256iu8, __m256i, __mmask16, int,
        15, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 31, INT_MODE, _mm256_maskz_shufflehi_epi16,
        m256is16, __m256i, m256iu8, __m256i, __mmask16, int,
        31, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 63, INT_MODE, _mm256_maskz_shufflehi_epi16,
        m256is16, __m256i, m256iu8, __m256i, __mmask16, int,
        63, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 127, INT_MODE, _mm256_maskz_shufflehi_epi16,
        m256is16, __m256i, m256iu8, __m256i, __mmask16, int,
        127, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 255, INT_MODE, _mm256_maskz_shufflehi_epi16,
        m256is16, __m256i, m256iu8, __m256i, __mmask16, int,
        255, 0x1);
}

//8. __m256i _mm256_shufflehi_epi16(__m256i a, const int imm8);
TEST(_mm256_shufflehi_epi16, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 1, INT_MODE, _mm256_shufflehi_epi16,
       m256iu8, __m256i, m256iu8, __m256i, const int,
        1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 3, INT_MODE, _mm256_shufflehi_epi16,
        m256iu8, __m256i, m256iu8, __m256i, const int,
        3, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 7, INT_MODE, _mm256_shufflehi_epi16,
        m256iu8, __m256i, m256iu8, __m256i, const int,
        7, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 15, INT_MODE, _mm256_shufflehi_epi16,
        m256iu8, __m256i, m256iu8, __m256i, const int,
        15, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 31, INT_MODE, _mm256_shufflehi_epi16,
        m256iu8, __m256i, m256iu8, __m256i, const int,
        31, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 63, INT_MODE, _mm256_shufflehi_epi16,
        m256iu8, __m256i, m256iu8, __m256i, const int,
        63, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 127, INT_MODE, _mm256_shufflehi_epi16,
        m256iu8, __m256i, m256iu8, __m256i, const int,
        127, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 255, INT_MODE, _mm256_shufflehi_epi16,
        m256iu8, __m256i, m256iu8, __m256i, const int,
        255, 0x1);
}

//9. __m512i _mm512_mask_shufflehi_epi16(__m512i src, __mmask32 k, __m512i a, int imm8);
TEST(_mm512_mask_shufflehi_epi16, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm512_mask_shufflehi_epi16,
        m512is16, __m512i, m512is16, __m512i, m512iu8, __m512i, __mmask32, int,
        1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm512_mask_shufflehi_epi16,
        m512is16, __m512i, m512is16, __m512i, m512iu8, __m512i, __mmask32, int,
        3, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm512_mask_shufflehi_epi16,
        m512is16, __m512i, m512is16, __m512i, m512iu8, __m512i, __mmask32, int,
        7, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm512_mask_shufflehi_epi16,
        m512is16, __m512i, m512is16, __m512i, m512iu8, __m512i, __mmask32, int,
        15, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 31, INT_MODE, _mm512_mask_shufflehi_epi16,
        m512is16, __m512i, m512is16, __m512i, m512iu8, __m512i, __mmask32, int,
        31, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 63, INT_MODE, _mm512_mask_shufflehi_epi16,
        m512is16, __m512i, m512is16, __m512i, m512iu8, __m512i, __mmask32, int,
        63, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 127, INT_MODE, _mm512_mask_shufflehi_epi16,
        m512is16, __m512i, m512is16, __m512i, m512iu8, __m512i, __mmask32, int,
        127, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 255, INT_MODE, _mm512_mask_shufflehi_epi16,
        m512is16, __m512i, m512is16, __m512i, m512iu8, __m512i, __mmask32, int,
        255, 0x1);
}

//10. __m512i _mm512_maskz_shufflehi_epi16(__mmask32 k, __m512i a, int imm8);
TEST(_mm512_maskz_shufflehi_epi16, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm512_maskz_shufflehi_epi16,
        m512is16, __m512i, m512iu8, __m512i, __mmask32, int,
        1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm512_maskz_shufflehi_epi16,
        m512is16, __m512i, m512iu8, __m512i, __mmask32, int,
        3, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm512_maskz_shufflehi_epi16,
        m512is16, __m512i, m512iu8, __m512i, __mmask32, int,
        7, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm512_maskz_shufflehi_epi16,
        m512is16, __m512i, m512iu8, __m512i, __mmask32, int,
        15, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 31, INT_MODE, _mm512_maskz_shufflehi_epi16,
        m512is16, __m512i, m512iu8, __m512i, __mmask32, int,
        31, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 63, INT_MODE, _mm512_maskz_shufflehi_epi16,
        m512is16, __m512i, m512iu8, __m512i, __mmask32, int,
        63, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 127, INT_MODE, _mm512_maskz_shufflehi_epi16,
        m512is16, __m512i, m512iu8, __m512i, __mmask32, int,
        127, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 255, INT_MODE, _mm512_maskz_shufflehi_epi16,
        m512is16, __m512i, m512iu8, __m512i, __mmask32, int,
        255, 0x1);
}

// 70
//1. __m512i _mm512_shufflehi_epi16(__m512i a, int imm8);
TEST(_mm512_shufflehi_epi16, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 2, INT_MODE, _mm512_shufflehi_epi16,
        m512iu8, __m512i, m512iu8, __m512i, int,
        1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 3, INT_MODE, _mm512_shufflehi_epi16,
        m512iu8, __m512i, m512iu8, __m512i, int,
        3, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 7, INT_MODE, _mm512_shufflehi_epi16,
        m512iu8, __m512i, m512iu8, __m512i, int,
        7, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 15, INT_MODE, _mm512_shufflehi_epi16,
        m512iu8, __m512i, m512iu8, __m512i, int,
        15, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 31, INT_MODE, _mm512_shufflehi_epi16,
        m512iu8, __m512i, m512iu8, __m512i, int,
        31, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 63, INT_MODE, _mm512_shufflehi_epi16,
        m512iu8, __m512i, m512iu8, __m512i, int,
        63, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 127, INT_MODE, _mm512_shufflehi_epi16,
        m512iu8, __m512i, m512iu8, __m512i, int,
        127, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 255, INT_MODE, _mm512_shufflehi_epi16,
        m512iu8, __m512i, m512iu8, __m512i, int,
        255, 0x1);
}

//2. __m128i _mm_mask_shufflelo_epi16(__m128i src, __mmask8 k, __m128i a, int imm8);
TEST(_mm_mask_shufflelo_epi16, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm_mask_shufflelo_epi16,
        m128is16, __m128i, m128is16, __m128i, m128iu8, __m128i, __mmask8, int,
        1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm_mask_shufflelo_epi16,
        m128is16, __m128i, m128is16, __m128i, m128iu8, __m128i, __mmask8, int,
        3, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm_mask_shufflelo_epi16,
        m128is16, __m128i, m128is16, __m128i, m128iu8, __m128i, __mmask8, int,
        7, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm_mask_shufflelo_epi16,
        m128is16, __m128i, m128is16, __m128i, m128iu8, __m128i, __mmask8, int,
        15, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 31, INT_MODE, _mm_mask_shufflelo_epi16,
        m128is16, __m128i, m128is16, __m128i, m128iu8, __m128i, __mmask8, int,
        31, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 63, INT_MODE, _mm_mask_shufflelo_epi16,
        m128is16, __m128i, m128is16, __m128i, m128iu8, __m128i, __mmask8, int,
        63, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 127, INT_MODE, _mm_mask_shufflelo_epi16,
        m128is16, __m128i, m128is16, __m128i, m128iu8, __m128i, __mmask8, int,
        127, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 255, INT_MODE, _mm_mask_shufflelo_epi16,
        m128is16, __m128i, m128is16, __m128i, m128iu8, __m128i, __mmask8, int,
        255, 0x1);

}

//3. __m128i _mm_maskz_shufflelo_epi16(__mmask8 k, __m128i a, int imm8);
TEST(_mm_maskz_shufflelo_epi16, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm_maskz_shufflelo_epi16,
        m128is16, __m128i, m128iu8, __m128i, __mmask8, int,
        1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm_maskz_shufflelo_epi16,
        m128is16, __m128i, m128iu8, __m128i, __mmask8, int,
        3, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm_maskz_shufflelo_epi16,
        m128is16, __m128i, m128iu8, __m128i, __mmask8, int,
        7, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm_maskz_shufflelo_epi16,
        m128is16, __m128i, m128iu8, __m128i, __mmask8, int,
        15, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 31, INT_MODE, _mm_maskz_shufflelo_epi16,
        m128is16, __m128i, m128iu8, __m128i, __mmask8, int,
        31, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 63, INT_MODE, _mm_maskz_shufflelo_epi16,
        m128is16, __m128i, m128iu8, __m128i, __mmask8, int,
        63, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 127, INT_MODE, _mm_maskz_shufflelo_epi16,
        m128is16, __m128i, m128iu8, __m128i, __mmask8, int,
        127, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 255, INT_MODE, _mm_maskz_shufflelo_epi16,
        m128is16, __m128i, m128iu8, __m128i, __mmask8, int,
        255, 0x1);
}

//4. __m256i _mm256_mask_shufflelo_epi16(__m256i src, __mmask16 k, __m256i a, int imm8);
TEST(_mm256_mask_shufflelo_epi16, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm256_mask_shufflelo_epi16,
        m256is16, __m256i, m256is16, __m256i, m256iu8, __m256i, __mmask16, int,
        1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm256_mask_shufflelo_epi16,
        m256is16, __m256i, m256is16, __m256i, m256iu8, __m256i, __mmask16, int,
        3, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm256_mask_shufflelo_epi16,
        m256is16, __m256i, m256is16, __m256i, m256iu8, __m256i, __mmask16, int,
        7, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm256_mask_shufflelo_epi16,
        m256is16, __m256i, m256is16, __m256i, m256iu8, __m256i, __mmask16, int,
        15, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 31, INT_MODE, _mm256_mask_shufflelo_epi16,
        m256is16, __m256i, m256is16, __m256i, m256iu8, __m256i, __mmask16, int,
        31, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 63, INT_MODE, _mm256_mask_shufflelo_epi16,
        m256is16, __m256i, m256is16, __m256i, m256iu8, __m256i, __mmask16, int,
        63, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 127, INT_MODE, _mm256_mask_shufflelo_epi16,
        m256is16, __m256i, m256is16, __m256i, m256iu8, __m256i, __mmask16, int,
        127, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 255, INT_MODE, _mm256_mask_shufflelo_epi16,
        m256is16, __m256i, m256is16, __m256i, m256iu8, __m256i, __mmask16, int,
        255, 0x1);
}

//5. __m256i _mm256_maskz_shufflelo_epi16(__mmask16 k, __m256i a, int imm8);
TEST(_mm256_maskz_shufflelo_epi16, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm256_maskz_shufflelo_epi16,
        m256is16, __m256i, m256iu8, __m256i, __mmask16, int,
        1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm256_maskz_shufflelo_epi16,
        m256is16, __m256i, m256iu8, __m256i, __mmask16, int,
        3, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm256_maskz_shufflelo_epi16,
        m256is16, __m256i, m256iu8, __m256i, __mmask16, int,
        7, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm256_maskz_shufflelo_epi16,
        m256is16, __m256i, m256iu8, __m256i, __mmask16, int,
        15, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 31, INT_MODE, _mm256_maskz_shufflelo_epi16,
        m256is16, __m256i, m256iu8, __m256i, __mmask16, int,
        31, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 63, INT_MODE, _mm256_maskz_shufflelo_epi16,
        m256is16, __m256i, m256iu8, __m256i, __mmask16, int,
        63, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 127, INT_MODE, _mm256_maskz_shufflelo_epi16,
        m256is16, __m256i, m256iu8, __m256i, __mmask16, int,
        127, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 255, INT_MODE, _mm256_maskz_shufflelo_epi16,
        m256is16, __m256i, m256iu8, __m256i, __mmask16, int,
        255, 0x1);
}

//6. __m256i _mm256_shufflelo_epi16(__m256i a, const int imm8);
TEST(_mm256_shufflelo_epi16, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 2, INT_MODE, _mm256_shufflelo_epi16,
        m256iu8, __m256i, m256iu8, __m256i, const int,
        1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 3, INT_MODE, _mm256_shufflelo_epi16,
        m256iu8, __m256i, m256iu8, __m256i, const int,
        3, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 7, INT_MODE, _mm256_shufflelo_epi16,
        m256iu8, __m256i, m256iu8, __m256i, const int,
        7, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 15, INT_MODE, _mm256_shufflelo_epi16,
        m256iu8, __m256i, m256iu8, __m256i, const int,
        15, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 31, INT_MODE, _mm256_shufflelo_epi16,
        m256iu8, __m256i, m256iu8, __m256i, const int,
        31, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 63, INT_MODE, _mm256_shufflelo_epi16,
        m256iu8, __m256i, m256iu8, __m256i, const int,
        63, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 127, INT_MODE, _mm256_shufflelo_epi16,
        m256iu8, __m256i, m256iu8, __m256i, const int,
        127, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 255, INT_MODE, _mm256_shufflelo_epi16,
        m256iu8, __m256i, m256iu8, __m256i, const int,
        255, 0x1);
}

//7. __m512i _mm512_mask_shufflelo_epi16(__m512i src, __mmask32 k, __m512i a, int imm8);
TEST(_mm512_mask_shufflelo_epi16, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm512_mask_shufflelo_epi16,
        m512is16, __m512i, m512is16, __m512i, m512iu8, __m512i, __mmask32, int,
        1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm512_mask_shufflelo_epi16,
        m512is16, __m512i, m512is16, __m512i, m512iu8, __m512i, __mmask32, int,
        3, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm512_mask_shufflelo_epi16,
        m512is16, __m512i, m512is16, __m512i, m512iu8, __m512i, __mmask32, int,
        7, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm512_mask_shufflelo_epi16,
        m512is16, __m512i, m512is16, __m512i, m512iu8, __m512i, __mmask32, int,
        15, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 31, INT_MODE, _mm512_mask_shufflelo_epi16,
        m512is16, __m512i, m512is16, __m512i, m512iu8, __m512i, __mmask32, int,
        31, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 63, INT_MODE, _mm512_mask_shufflelo_epi16,
        m512is16, __m512i, m512is16, __m512i, m512iu8, __m512i, __mmask32, int,
        63, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 127, INT_MODE, _mm512_mask_shufflelo_epi16,
        m512is16, __m512i, m512is16, __m512i, m512iu8, __m512i, __mmask32, int,
        127, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 255, INT_MODE, _mm512_mask_shufflelo_epi16,
        m512is16, __m512i, m512is16, __m512i, m512iu8, __m512i, __mmask32, int,
        255, 0x1);
}

//8. __m512i _mm512_maskz_shufflelo_epi16(__mmask32 k, __m512i a, int imm8);
TEST(_mm512_maskz_shufflelo_epi16, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm512_maskz_shufflelo_epi16,
        m512is16, __m512i, m512iu8, __m512i, __mmask32, int,
        1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm512_maskz_shufflelo_epi16,
        m512is16, __m512i, m512iu8, __m512i, __mmask32, int,
        3, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm512_maskz_shufflelo_epi16,
        m512is16, __m512i, m512iu8, __m512i, __mmask32, int,
        7, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm512_maskz_shufflelo_epi16,
        m512is16, __m512i, m512iu8, __m512i, __mmask32, int,
        15, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 31, INT_MODE, _mm512_maskz_shufflelo_epi16,
        m512is16, __m512i, m512iu8, __m512i, __mmask32, int,
        31, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 63, INT_MODE, _mm512_maskz_shufflelo_epi16,
        m512is16, __m512i, m512iu8, __m512i, __mmask32, int,
        63, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 127, INT_MODE, _mm512_maskz_shufflelo_epi16,
        m512is16, __m512i, m512iu8, __m512i, __mmask32, int,
        127, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 255, INT_MODE, _mm512_maskz_shufflelo_epi16,
        m512is16, __m512i, m512iu8, __m512i, __mmask32, int,
        255, 0x1);
}

//9. __m512i _mm512_shufflelo_epi16(__m512i a, int imm8);
TEST(_mm512_shufflelo_epi16, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0, INT_MODE, _mm512_shufflelo_epi16,
        m512iu8, __m512i, m512iu8, __m512i, int,
        1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 3, INT_MODE, _mm512_shufflelo_epi16,
        m512iu8, __m512i, m512iu8, __m512i, int,
        3, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 7, INT_MODE, _mm512_shufflelo_epi16,
        m512iu8, __m512i, m512iu8, __m512i, int,
        7, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 15, INT_MODE, _mm512_shufflelo_epi16,
        m512iu8, __m512i, m512iu8, __m512i, int,
        15, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 31, INT_MODE, _mm512_shufflelo_epi16,
        m512iu8, __m512i, m512iu8, __m512i, int,
        31, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 63, INT_MODE, _mm512_shufflelo_epi16,
        m512iu8, __m512i, m512iu8, __m512i, int,
        63, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 127, INT_MODE, _mm512_shufflelo_epi16,
        m512iu8, __m512i, m512iu8, __m512i, int,
        127, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 255, INT_MODE, _mm512_shufflelo_epi16,
        m512iu8, __m512i, m512iu8, __m512i, int,
        255, 0x1);
}



//10. __m128d _mm_sind_pd(__m128d a);
TEST(_mm_sind_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_sind_pd, m128df64, __m128d, m128df64, __m128d);
}

// 80
//1. __m128 _mm_sind_ps(__m128 a);
TEST(_mm_sind_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_sind_ps, m128f32, __m128, m128f32, __m128);
}

//4. int _mm_testc_pd(__m128d a, __m128d b);
TEST(_mm_testc_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_testc_pd, int32_t, m128df64, __m128d, m128df64, __m128d);
}

//5. int _mm256_testc_pd(__m256d a, __m256d b);
TEST(_mm256_testc_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_testc_pd, int32_t, m256df64, __m256d, m256df64, __m256d);
}

//6. int _mm_testc_ps(__m128 a, __m128 b);
TEST(_mm_testc_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_testc_ps, int32_t, m128f32, __m128, m128f32, __m128);
}

//7. int _mm256_testc_ps(__m256 a, __m256 b);
TEST(_mm256_testc_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_testc_ps, int32_t, m256f32, __m256, m256f32, __m256);
}

//8. int _mm_testc_si128(__m128i a, __m128i b);
TEST(_mm_testc_si128, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_testc_si128, int32_t, m128is32, __m128i, m128is32, __m128i);
}

//9. int _mm256_testc_si256(__m256i a, __m256i b);
TEST(_mm256_testc_si256, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_testc_si256, int32_t, m256is32, __m256i, m256is32, __m256i);
}

//10. int _mm_testnzc_pd(__m128d a, __m128d b);
TEST(_mm_testnzc_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_testnzc_pd, int32_t, m128df64, __m128d, m128df64, __m128d);
}

// 90
//1. int _mm256_testnzc_pd(__m256d a, __m256d b);
TEST(_mm256_testnzc_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_testnzc_pd, int32_t, m256df64, __m256d, m256df64, __m256d);
}

//2. int _mm_testnzc_ps(__m128 a, __m128 b);
TEST(_mm_testnzc_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_testnzc_ps, int32_t, m128f32, __m128, m128f32, __m128);
}

//3. int _mm256_testnzc_ps(__m256 a, __m256 b);
TEST(_mm256_testnzc_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_testnzc_ps, int32_t, m256f32, __m256, m256f32, __m256);
}

//4. int _mm_testnzc_si128(__m128i a, __m128i b);
TEST(_mm_testnzc_si128, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_testnzc_si128, int32_t, m128is32, __m128i, m128is32, __m128i);
}

//5. int _mm256_testnzc_si256(__m256i a, __m256i b);
TEST(_mm256_testnzc_si256, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_testnzc_si256, int32_t, m256is32, __m256i, m256is32, __m256i);
}

//6. int _mm_testz_pd(__m128d a, __m128d b);
TEST(_mm_testz_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_testz_pd, int32_t, m128df64, __m128d, m128df64, __m128d);
}

//7. int _mm256_testz_pd(__m256d a, __m256d b);
TEST(_mm256_testz_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_testz_pd, int32_t, m256df64, __m256d, m256df64, __m256d);
}

//8. int _mm_testz_ps(__m128 a, __m128 b);
TEST(_mm_testz_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_testz_ps, int32_t, m128f32, __m128, m128f32, __m128);
}

//9. int _mm256_testz_ps(__m256 a, __m256 b);
TEST(_mm256_testz_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_testz_ps, int32_t, m256f32, __m256, m256f32, __m256);
}

//1.  __m512 _mm512_maskz_fnmadd_round_ps(__mmask16 k, __m512 a, __m512 b, __m512 c, int rounding);
TEST(_mm512_maskz_fnmadd_round_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne2_Round, FLOAT32_EPS_MODE, _mm512_maskz_fnmadd_round_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

//2. __m512d _mm512_fnmsub_round_pd(__m512d a, __m512d b, __m512d c, int rounding);
TEST(_mm512_fnmsub_round_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInFourIOneOutOne_Round, FLOAT64_EPS_MODE, _mm512_fnmsub_round_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

//3. __m512d _mm512_mask_fnmsub_round_pd(__m512d a, __mmask8 k, __m512d b, __m512d c, int rounding);
TEST(_mm512_mask_fnmsub_round_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT64_EPS_MODE, _mm512_mask_fnmsub_round_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

//4. __m512d _mm512_mask3_fnmsub_round_pd(__m512d a, __m512d b, __m512d c, __mmask8 k, int rounding);
TEST(_mm512_mask3_fnmsub_round_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Round, FLOAT64_EPS_MODE, _mm512_mask3_fnmsub_round_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

//5. __m512d _mm512_maskz_fnmsub_round_pd(__mmask8 k, __m512d a, __m512d b, __m512d c, int rounding);
TEST(_mm512_maskz_fnmsub_round_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne2_Round, FLOAT64_EPS_MODE, _mm512_maskz_fnmsub_round_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}


// 6. __m512 _mm512_fnmsub_round_ps(__m512 a, __m512 b, __m512 c, int rounding);
TEST(_mm512_fnmsub_round_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInFourIOneOutOne_Round, FLOAT32_EPS_MODE, _mm512_fnmsub_round_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

//7. __m512 _mm512_mask_fnmsub_round_ps(__m512 a, __mmask16 k, __m512 b, __m512 c, int rounding);
TEST(_mm512_mask_fnmsub_round_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT32_EPS_MODE, _mm512_mask_fnmsub_round_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}



//8. __m512 _mm512_mask3_fnmsub_round_ps(__m512 a, __m512 b, __m512 c, __mmask16 k, int rounding);
TEST(_mm512_mask3_fnmsub_round_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Round, FLOAT32_EPS_MODE, _mm512_mask3_fnmsub_round_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}


//9. __m512 _mm512_maskz_fnmsub_round_ps(__mmask16 k, __m512 a, __m512 b, __m512 c, int rounding);
TEST(_mm512_maskz_fnmsub_round_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne2_Round, FLOAT32_EPS_MODE, _mm512_maskz_fnmsub_round_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}


//10. __m512d _mm512_mask_mul_round_pd(__m512d src, __mmask8 k, __m512d a, __m512d b, int rounding);
TEST(_mm512_mask_mul_round_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT64_EPS_MODE, _mm512_mask_mul_round_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}


// 10
//1. __m512d _mm512_maskz_mul_round_pd(__mmask8 k, __m512d a, __m512d b, int rounding);
TEST(_mm512_maskz_mul_round_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Round, FLOAT64_EPS_MODE, _mm512_maskz_mul_round_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

//2. __m512 _mm512_mask_mul_round_ps(__m512 src, __mmask16 k, __m512 a, __m512 b, int rounding);
TEST(_mm512_mask_mul_round_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT32_EPS_MODE, _mm512_mask_mul_round_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}


// //3. __m512 _mm512_maskz_mul_round_ps(__mmask16 k, __m512 a, __m512 b, int rounding);
TEST(_mm512_maskz_mul_round_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Round, FLOAT32_EPS_MODE, _mm512_maskz_mul_round_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}



//4. __m512d _mm512_mask_sub_round_pd(__m512d src, __mmask8 k, __m512d a, __m512d b, int rounding);
TEST(_mm512_mask_sub_round_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT64_EPS_MODE, _mm512_mask_sub_round_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

// //5. __m512d _mm512_maskz_sub_round_pd(__mmask8 k, __m512d a, __m512d b, int rounding);
TEST(_mm512_maskz_sub_round_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Round, FLOAT64_EPS_MODE, _mm512_maskz_sub_round_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

//6. __m512 _mm512_mask_sub_round_ps(__m512 src, __mmask16 k, __m512 a, __m512 b, int rounding);
TEST(_mm512_mask_sub_round_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT32_EPS_MODE, _mm512_mask_sub_round_ps,  m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}


//7. __m512 _mm512_maskz_sub_round_ps(__mmask16 k, __m512 a, __m512 b, int rounding);
TEST(_mm512_maskz_sub_round_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Round, FLOAT32_EPS_MODE, _mm512_maskz_sub_round_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}



//8. __m512d _mm512_trunc_pd(__m512d a);
TEST(_mm512_trunc_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_trunc_pd, m512df64, __m512d, m512df64, __m512d);
}

//9. __m512d _mm512_mask_trunc_pd(__m512d src, __mmask8 k, __m512d a);
TEST(_mm512_mask_trunc_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_trunc_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

//10. __m512 _mm512_trunc_ps(__m512 a);
TEST(_mm512_trunc_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_trunc_ps, m512f32, __m512, m512f32, __m512);
}

// 20
//1. __m512 _mm512_mask_trunc_ps(__m512 src, __mmask16 k, __m512 a);
TEST(_mm512_mask_trunc_ps, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_trunc_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

// 30
//1. __mmask8 _mm_fpclass_pd_mask (__m128d a, const int imm8);
TEST(_mm_fpclass_pd_mask, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutSOne, INT_MODE, _mm_fpclass_pd_mask, __mmask8, m128df64, __m128d);
}


//3. __mmask8 _mm256_fpclass_pd_mask (__m256d a, const int imm8);
TEST(_mm256_fpclass_pd_mask, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutSOne, INT_MODE, _mm256_fpclass_pd_mask, __mmask8, m256df64, __m256d);
}


//5. __mmask8 _mm512_fpclass_pd_mask (__m512d a, const int imm8);
TEST(_mm512_fpclass_pd_mask, BASIC_FUNC_001){
    // FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutSOne, INT_MODE, _mm512_fpclass_pd_mask, __mmask8, m512df64, __m512d);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x01, INT_MODE, _mm512_fpclass_pd_mask,
        __mmask8, m512df64, __m512d, const int32_t, 0x01);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x02, INT_MODE, _mm512_fpclass_pd_mask,
        __mmask8, m512df64, __m512d, const int32_t, 0x02);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x04, INT_MODE, _mm512_fpclass_pd_mask,
        __mmask8, m512df64, __m512d, const int32_t, 0x04);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x08, INT_MODE, _mm512_fpclass_pd_mask,
        __mmask8, m512df64, __m512d, const int32_t, 0x08);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x10, INT_MODE, _mm512_fpclass_pd_mask,
        __mmask8, m512df64, __m512d, const int32_t, 0x10);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x20, INT_MODE, _mm512_fpclass_pd_mask,
        __mmask8, m512df64, __m512d, const int32_t, 0x20);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x40, INT_MODE, _mm512_fpclass_pd_mask,
        __mmask8, m512df64, __m512d, const int32_t, 0x40);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x80, INT_MODE, _mm512_fpclass_pd_mask,
        __mmask8, m512df64, __m512d, const int32_t, 0x80);
}

//6. __mmask8 _mm_fpclass_ps_mask (__m128 a, int imm8);
TEST(_mm_fpclass_ps_mask, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x01, INT_MODE, _mm_fpclass_ps_mask,
        __mmask8, m128f32, __m128,  int,
        0x01);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x02, INT_MODE, _mm_fpclass_ps_mask,
        __mmask8, m128f32, __m128, int,
        0x02);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x04, INT_MODE, _mm_fpclass_ps_mask,
        __mmask8, m128f32, __m128, int,
        0x04);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x08, INT_MODE, _mm_fpclass_ps_mask,
        __mmask8, m128f32, __m128, int,
        0x08);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x10, INT_MODE, _mm_fpclass_ps_mask,
        __mmask8, m128f32, __m128, int,
        0x10);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x20, INT_MODE, _mm_fpclass_ps_mask,
        __mmask8, m128f32, __m128, int,
        0x20);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x40, INT_MODE, _mm_fpclass_ps_mask,
        __mmask8, m128f32, __m128, int,
        0x40);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x80, INT_MODE, _mm_fpclass_ps_mask,
        __mmask8, m128f32, __m128, int,
        0x80);
}


//8. __mmask8 _mm256_fpclass_ps_mask (__m256 a, int imm8);
TEST(_mm256_fpclass_ps_mask, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x01, INT_MODE, _mm256_fpclass_ps_mask,
        __mmask8, m256f32, __m256,  int,
        0x01);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x02, INT_MODE, _mm256_fpclass_ps_mask,
        __mmask8, m256f32, __m256, int,
        0x02);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x04, INT_MODE, _mm256_fpclass_ps_mask,
        __mmask8, m256f32, __m256, int,
        0x04);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x08, INT_MODE, _mm256_fpclass_ps_mask,
        __mmask8, m256f32, __m256, int,
        0x08);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x10, INT_MODE, _mm256_fpclass_ps_mask,
        __mmask8, m256f32, __m256, int,
        0x10);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x20, INT_MODE, _mm256_fpclass_ps_mask,
        __mmask8, m256f32, __m256, int,
        0x20);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x40, INT_MODE, _mm256_fpclass_ps_mask,
        __mmask8, m256f32, __m256, int,
        0x40);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x80, INT_MODE, _mm256_fpclass_ps_mask,
        __mmask8, m256f32, __m256, int,
        0x80);
}


//10. __mmask16 _mm512_fpclass_ps_mask (__m512 a, int imm8);
TEST(_mm512_fpclass_ps_mask, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x01, INT_MODE, _mm512_fpclass_ps_mask,
        __mmask16, m512f32, __m512,  int,
        0x01);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x02, INT_MODE, _mm512_fpclass_ps_mask,
        __mmask16, m512f32, __m512, int,
        0x02);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x04, INT_MODE, _mm512_fpclass_ps_mask,
        __mmask16, m512f32, __m512, int,
        0x04);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x08, INT_MODE, _mm512_fpclass_ps_mask,
        __mmask16, m512f32, __m512, int,
        0x08);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x10, INT_MODE, _mm512_fpclass_ps_mask,
        __mmask16, m512f32, __m512, int,
        0x10);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x20, INT_MODE, _mm512_fpclass_ps_mask,
        __mmask16, m512f32, __m512, int,
        0x20);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x40, INT_MODE, _mm512_fpclass_ps_mask,
        __mmask16, m512f32, __m512, int,
        0x40);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x80, INT_MODE, _mm512_fpclass_ps_mask,
        __mmask16, m512f32, __m512, int,
        0x80);
}

//2. __mmask8 _mm_fpclass_sd_mask (__m128d a, int imm8);
TEST(_mm_fpclass_sd_mask, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x01, INT_MODE, _mm_fpclass_sd_mask,
        __mmask8, m128df64, __m128d,  int,
        0x01);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x02, INT_MODE, _mm_fpclass_sd_mask,
        __mmask8, m128df64, __m128d, int,
        0x02);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x04, INT_MODE, _mm_fpclass_sd_mask,
        __mmask8, m128df64, __m128d, int,
        0x04);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x08, INT_MODE, _mm_fpclass_sd_mask,
        __mmask8, m128df64, __m128d, int,
        0x08);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x10, INT_MODE, _mm_fpclass_sd_mask,
        __mmask8, m128df64, __m128d, int,
        0x10);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x20, INT_MODE, _mm_fpclass_sd_mask,
        __mmask8, m128df64, __m128d, int,
        0x20);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x40, INT_MODE, _mm_fpclass_sd_mask,
        __mmask8, m128df64, __m128d, int,
        0x40);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x80, INT_MODE, _mm_fpclass_sd_mask,
        __mmask8, m128df64, __m128d, int,
        0x80);
}


//4. __mmask8 _mm_fpclass_ss_mask (__m128 a, int imm8);
TEST(_mm_fpclass_ss_mask, BASIC_FUNC_001){
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x01, INT_MODE, _mm_fpclass_ss_mask,
        __mmask8, m128f32, __m128,  int,
        0x01);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x02, INT_MODE, _mm_fpclass_ss_mask,
        __mmask8, m128f32, __m128, int,
        0x02);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x04, INT_MODE, _mm_fpclass_ss_mask,
        __mmask8, m128f32, __m128, int,
        0x04);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x08, INT_MODE, _mm_fpclass_ss_mask,
        __mmask8, m128f32, __m128, int,
        0x08);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x10, INT_MODE, _mm_fpclass_ss_mask,
        __mmask8, m128f32, __m128, int,
        0x10);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x20, INT_MODE, _mm_fpclass_ss_mask,
        __mmask8, m128f32, __m128, int,
        0x20);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x40, INT_MODE, _mm_fpclass_ss_mask,
        __mmask8, m128f32, __m128, int,
        0x40);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x80, INT_MODE, _mm_fpclass_ss_mask,
        __mmask8, m128f32, __m128, int,
        0x80);
}

//3. __m128d _mm_fixupimm_pd(__m128d a, __m128d b, __m128i c, int imm8);
TEST(_mm_fixupimm_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInFourIOneOutOne_Imm, FLOAT64_EPS_MODE, _mm_fixupimm_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128is64, __m128i, int);
}

//9. __m512d _mm512_fixupimm_pd(__m512d a, __m512d b, __m512i c, int imm8);
TEST(_mm512_fixupimm_pd, BASIC_FUNC_001){
    FUNC_TEST_1(AVX2KI_Func_TFourInFourIOneOutOne_Imm, FLOAT64_EPS_MODE, _mm512_fixupimm_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512is64, __m512i, int);
}