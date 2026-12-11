# API Reference

When applications that use Intel intrinsic instructions are ported from the x86 architecture to the Kunpeng architecture, the instructions need to be further developed because the names and functions of AArch64 instructions are different from those of x86 instructions. Therefore, a huge porting workload is generated. In this project, common AVX instructions are encapsulated as independent modules to reduce repeated development workload. Even when AVX instructions are replaced by the corresponding NEON or SVE SIMD instructions, the instruction names and functions remain unchanged. You can import related header files to application software to call corresponding instructions.

The examples below link against the NEON library (`-lavx2neon`). For SVE, select the linker option in the [Installation Guide](./installation_guide.md) and use the corresponding compiler options in the [Quick Start](./quick_start.md).

## AVX Instruction Class

AVX instructions are Intel intrinsic instructions applicable to the x86 architecture only. The instruction names and functions implemented by the AVX2KI library remain identical to those of the AVX instructions.

**Example<a name="section147498341219"></a>**

1. Create a **testavx.cpp** file.
2. Press **i** to enter the insert mode and add the following content to the file:

    ```cpp
    #include <stdio.h>
    #include <stdlib.h>
    #include <stdint.h>
    #include "avx2ki.h"
    
    void AvxExample()
    {
        int32_t a[4] = {-5, 13, 4, -20};
        int32_t b[4] = {12, 3, 0, 7};
        int32_t c[4] = {0};
        __m128i t1 = _mm_load_epi32(a);
        __m128i t2 = _mm_load_epi32(b);
        __m128i dst = _mm_add_epi32(t1, t2);
        _mm_store_epi32(c, dst);
        printf("dst: %d %d %d %d\n", c[0], c[1], c[2], c[3]);
    }
    
    int main(void) {
        AvxExample();
        return 0;
    }
    ```

3. Press **Esc**, type **:wq!**, and press **Enter** to save the settings and exit.
4. Compile the **testavx.cpp** file and specify the name of the output executable file as **testavx**.

    ```shell
    g++ testavx.cpp -o testavx -I/usr/local/ksl/include -L/usr/local/ksl/lib -lavx2neon
    ```

5. Run the **testavx** executable file.

    ```shell
    ./testavx
    ```

    The execution result is as follows:

    ```text
    dst: 7 16 4 -13
    ```

## AVX Operator Overloading Class

AVX operator overloading performs overloaded operations between AVX vectors. These operations include addition, subtraction, multiplication, division, addition assignment, subtraction assignment, multiplication assignment, and division assignment.

**Interface Definition<a name="en-us_topic_0000001145192383_en-us_topic_0000001088677410_section14825mcpsimp"></a>**

**Addition:**

\_\_m128i operator + \(const \_\_m128i &a, const \_\_m128i &b\);

\_\_m256i operator + \(const \_\_m256i &a, const \_\_m256i &b\);

\_\_m256 operator + \(const \_\_m256 &a, const \_\_m256 &b\);

\_\_m256d operator + \(const \_\_m256d &a, const \_\_m256d &b\);

\_\_m512i operator + \(const \_\_m512i &a, const \_\_m512i &b\);

\_\_m512 operator + \(const \_\_m512 &a, const \_\_m512 &b\);

\_\_m512d operator + \(const \_\_m512d &a, const \_\_m512d &b\);

**Subtraction:**

\_\_m128i operator - \(const \_\_m128i &a, const \_\_m128i &b\);

\_\_m256i operator - \(const \_\_m256i &a, const \_\_m256i &b\);

\_\_m256 operator - \(const \_\_m256 &a, const \_\_m256 &b\);

\_\_m256d operator - \(const \_\_m256d &a, const \_\_m256d &b\);

\_\_m512i operator - \(const \_\_m512i &a, const \_\_m512i &b\);

\_\_m512 operator - \(const \_\_m512 &a, const \_\_m512 &b\);

\_\_m512d operator - \(const \_\_m512d &a, const \_\_m512d &b\);

**Multiplication:**

\_\_m128i operator \* \(const \_\_m128i &a, const \_\_m128i &b\);

\_\_m256i operator \* \(const \_\_m256i &a, const \_\_m256i &b\);

\_\_m256 operator \* \(const \_\_m256 &a, const \_\_m256 &b\);

\_\_m256d operator \* \(const \_\_m256d &a, const \_\_m256d &b\);

\_\_m512i operator \* \(const \_\_m512i &a, const \_\_m512i &b\);

\_\_m512 operator \* \(const \_\_m512 &a, const \_\_m512 &b\);

\_\_m512d operator \* \(const \_\_m512d &a, const \_\_m512d &b\);

**Division:**

\_\_m128i operator / \(const \_\_m128i &a, const \_\_m128i &b\);

\_\_m256i operator / \(const \_\_m256i &a, const \_\_m256i &b\);

\_\_m256 operator / \(const \_\_m256 &a, const \_\_m256 &b\);

\_\_m256d operator / \(const \_\_m256d &a, const \_\_m256d &b\);

\_\_m512i operator / \(const \_\_m512i &a, const \_\_m512i &b\);

\_\_m512 operator / \(const \_\_m512 &a, const \_\_m512 &b\);

\_\_m512d operator / \(const \_\_m512d &a, const \_\_m512d &b\);

**AND:**

\_\_m128i operator & \(const \_\_m128i &a, const \_\_m128i &b\);

\_\_m256i operator & \(const \_\_m256i &a, const \_\_m256i &b\);

\_\_m256 operator & \(const \_\_m256 &a, const \_\_m256 &b\);

\_\_m256d operator & \(const \_\_m256d &a, const \_\_m256d &b\);

\_\_m512i operator & \(const \_\_m512i &a, const \_\_m512i &b\);

\_\_m512 operator & \(const \_\_m512 &a, const \_\_m512 &b\);

\_\_m512d operator & \(const \_\_m512d &a, const \_\_m512d &b\);

**OR:**

\_\_m128i operator | \(const \_\_m128i &a, const \_\_m128i &b\);

\_\_m256i operator | \(const \_\_m256i &a, const \_\_m256i &b\);

\_\_m256 operator | \(const \_\_m256 &a, const \_\_m256 &b\);

\_\_m256d operator | \(const \_\_m256d &a, const \_\_m256d &b\);

\_\_m512i operator | \(const \_\_m512i &a, const \_\_m512i &b\);

\_\_m512 operator | \(const \_\_m512 &a, const \_\_m512 &b\);

\_\_m512d operator | \(const \_\_m512d &a, const \_\_m512d &b\);

**XOR:**

\_\_m128i operator ^ \(const \_\_m128i &a, const \_\_m128i &b\);

\_\_m256i operator ^ \(const \_\_m256i &a, const \_\_m256i &b\);

\_\_m256 operator ^ \(const \_\_m256 &a, const \_\_m256 &b\);

\_\_m256d operator ^ \(const \_\_m256d &a, const \_\_m256d &b\);

\_\_m512i operator ^ \(const \_\_m512i &a, const \_\_m512i &b\);

\_\_m512 operator ^ \(const \_\_m512 &a, const \_\_m512 &b\);

\_\_m512d operator ^ \(const \_\_m512d &a, const \_\_m512d &b\);

**Addition assignment:**

\_\_m128i &operator += \(\_\_m128i &a, const \_\_m128i &b\);

\_\_m256i &operator += \(\_\_m256i &a, const \_\_m256i &b\);

\_\_m256 &operator += \(\_\_m256 &a, const \_\_m256 &b\);

\_\_m256d &operator += \(\_\_m256d &a, const \_\_m256d &b\);

\_\_m512i &operator += \(\_\_m512i &a, const \_\_m512i &b\);

\_\_m512 &operator += \(\_\_m512 &a, const \_\_m512 &b\);

\_\_m512d &operator += \(\_\_m512d &a, const \_\_m512d &b\);

**Subtraction assignment:**

\_\_m128i &operator -= \(\_\_m128i &a, const \_\_m128i &b\);

\_\_m256i &operator -= \(\_\_m256i &a, const \_\_m256i &b\);

\_\_m256 &operator -= \(\_\_m256 &a, const \_\_m256 &b\);

\_\_m256d &operator -= \(\_\_m256d &a, const \_\_m256d &b\);

\_\_m512i &operator -= \(\_\_m512i &a, const \_\_m512i &b\);

\_\_m512 &operator -= \(\_\_m512 &a, const \_\_m512 &b\);

\_\_m512d &operator -= \(\_\_m512d &a, const \_\_m512d &b\);

**Multiplication assignment:**

\_\_m128i &operator \*= \(\_\_m128i &a, const \_\_m128i &b\);

\_\_m256i &operator \*= \(\_\_m256i &a, const \_\_m256i &b\);

\_\_m256 &operator \*= \(\_\_m256 &a, const \_\_m256 &b\);

\_\_m256d &operator \*= \(\_\_m256d &a, const \_\_m256d &b\);

\_\_m512i &operator \*= \(\_\_m512i &a, const \_\_m512i &b\);

\_\_m512 &operator \*= \(\_\_m512 &a, const \_\_m512 &b\);

\_\_m512d &operator \*= \(\_\_m512d &a, const \_\_m512d &b\);

**Division assignment:**

\_\_m128i &operator /= \(\_\_m128i &a, const \_\_m128i &b\);

\_\_m256i &operator /= \(\_\_m256i &a, const \_\_m256i &b\);

\_\_m256 &operator /= \(\_\_m256 &a, const \_\_m256 &b\);

\_\_m256d &operator /= \(\_\_m256d &a, const \_\_m256d &b\);

\_\_m512i &operator /= \(\_\_m512i &a, const \_\_m512i &b\);

\_\_m512 &operator /= \(\_\_m512 &a, const \_\_m512 &b\);

\_\_m512d &operator /= \(\_\_m512d &a, const \_\_m512d &b\);

**AND assignment:**

\_\_m128i &operator &= \(\_\_m128i &a, const \_\_m128i &b\);

\_\_m256i &operator &= \(\_\_m256i &a, const \_\_m256i &b\);

\_\_m256 &operator &= \(\_\_m256 &a, const \_\_m256 &b\);

\_\_m256d &operator &= \(\_\_m256d &a, const \_\_m256d &b\);

\_\_m512i &operator &= \(\_\_m512i &a, const \_\_m512i &b\);

\_\_m512 &operator &= \(\_\_m512 &a, const \_\_m512 &b\);

\_\_m512d &operator &= \(\_\_m512d &a, const \_\_m512d &b\);

**OR assignment:**

\_\_m128i &operator |= \(\_\_m128i &a, const \_\_m128i &b\);

\_\_m256i &operator |= \(\_\_m256i &a, const \_\_m256i &b\);

\_\_m256 &operator |= \(\_\_m256 &a, const \_\_m256 &b\);

\_\_m256d &operator |= \(\_\_m256d &a, const \_\_m256d &b\);

\_\_m512i &operator |= \(\_\_m512i &a, const \_\_m512i &b\);

\_\_m512 &operator |= \(\_\_m512 &a, const \_\_m512 &b\);

\_\_m512d &operator |= \(\_\_m512d &a, const \_\_m512d &b\);

**XOR assignment:**

\_\_m128i &operator ^= \(\_\_m128i &a, const \_\_m128i &b\);

\_\_m256i &operator ^= \(\_\_m256i &a, const \_\_m256i &b\);

\_\_m256 &operator ^= \(\_\_m256 &a, const \_\_m256 &b\);

\_\_m256d &operator ^= \(\_\_m256d &a, const \_\_m256d &b\);

\_\_m512i &operator ^= \(\_\_m512i &a, const \_\_m512i &b\);

\_\_m512 &operator ^= \(\_\_m512 &a, const \_\_m512 &b\);

\_\_m512d &operator ^= \(\_\_m512d &a, const \_\_m512d &b\);

**Parameters<a name="en-us_topic_0000001145192383_en-us_topic_0000001088677410_section14835mcpsimp"></a>**

|Parameter|Description|Value Range|Input/Output|
|--|--|--|--|
|a|Reference to the instruction vector data type.|Unrestricted|Input/Output|
|b|Reference to the instruction vector data type.|Unrestricted|Input|

**Output Result<a name="en-us_topic_0000001145192383_en-us_topic_0000001088677410_section14904mcpsimp"></a>**

Instruction vector data of the same type as the input parameters.

>![](public_sys-resources/icon-note.gif) **NOTE**
>
>- The header file `operatoroverload.h` must be included to use the operator overloading functions.
>- Operator overloading functions support C++, while instruction functions support both C and C++.

**Example<a name="section147498341219"></a>**

1. Create a **testavx.cpp** file with the following content.

    ```cpp
    #include <stdio.h>
    #include <stdlib.h>
    #include <stdint.h>
    #include "avx2ki.h"
    #include "operatoroverload.h"
    
    void OperatorExample()
    {
        int64_t a[2] = {-5, 13};
        int64_t b[2] = {12, 3};
        int64_t c[2] = {0};
        __m128i t1 = _mm_load_epi64(a);
        __m128i t2 = _mm_load_epi64(b);
        __m128i dst = t1 + t2;
        _mm_store_epi64(c, dst);
        printf("dst: %ld %ld\n", c[0], c[1]);
    }
    
    int main(void) {
        OperatorExample();
        return 0;
    }
    ```

2. Perform compilation.

    ```shell
    g++ testavx.cpp -o testavx -I/usr/local/ksl/include -L/usr/local/ksl/lib -lavx2neon
    ```

    Output:

    ```text
    dst: 7 16
    ```

## Kunpeng System Class

Obtains the AVX2KI version information.

Avx2kiResult AVX2KI\_GetProductVersion\(Avx2kiProVersion \*packageInfo\);

**Parameters<a name="en-us_topic_0000001201850423_section177211056192019"></a>**

|Parameter|Description|Value Range|Input/Output|
|--|--|--|--|
|packageInfo|Pointer to the product information structure.|Not null|Input/Output|

**Return Value<a name="en-us_topic_0000001201850423_section104851617202119"></a>**

- Success: Returns `AVX2KI_STS_NO_ERR`.
- Failure: Returns an error code.

**Error Codes<a name="section176881644102115"></a>**

|Error Code|Description|
|--|--|
|AVX2KI_STS_NULL_PTR_ERR|`Avx2kiProVersion` is a null pointer.|

**Example<a name="en-us_topic_0000001201850423_section1292577112312"></a>**

1. Create a **testavx.cpp** file with the following content.

    ```cpp
    #include <stdio.h>
    #include <stdlib.h>
    #include <stdint.h>
    #include "avx2ki.h"
    #include "operatoroverload.h"
    
    void GetProductVersionExample()
    {
        Avx2kiProVersion versionGet;
        Avx2kiResult result = AVX2KI_GetProductVersion(&versionGet);
        if (result == AVX2KI_STS_NO_ERR) {
            printf("Product Name: %s\n", versionGet.productName);
            printf("Product Version: %s\n", versionGet.productVersion);
            printf("Component Name: %s\n", versionGet.componentName);
            printf("Component Version: %s\n", versionGet.componentVersion);
            printf("Component AppendInfo: %s\n", versionGet.componentAppendInfo);
            printf("Software Name: %s\n", versionGet.softwareName);
            printf("Software Version: %s\n", versionGet.softwareVersion);
        }
    }
    
    int main(void) {
        GetProductVersionExample();
        return 0;
    }
    ```

2. Perform compilation.

    ```shell
    g++ testavx.cpp -o testavx -I/usr/local/ksl/include -L/usr/local/ksl/lib -lavx2neon
    ```

    Output:

    ```text
    Product Name: Kunpeng Boostkit
    Product Version: 23.0.RC2
    Component Name: BoostKit-ksl
    Component Version: 1.0.0
    Component AppendInfo: gcc
    Software Name: boostkit-ksl-avx2neon
    Software Version: 1.0.0
    ```

    >![](public_sys-resources/icon-note.gif) **NOTE**
    >
    >The version number and build time in the example above are for reference only.
