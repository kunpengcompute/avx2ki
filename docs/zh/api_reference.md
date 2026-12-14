# API参考

当使用英特尔内部指令的应用程序从x86架构移植到鲲鹏架构时，由于Arm64指令名称和功能与x86不同，需要进一步开发指令。因此，会造成巨大的移植工作量。在本项目中，常用的AVX指令被封装为独立的模块，以减少重复开发工作量。AVX指令被相关的NEON或者SVE等SIMD指令取代，而指令名称和功能保持不变。用户可以通过将相关头文件导入应用软件来调用相应的指令。

以下编译示例使用 NEON 库（`-lavx2neon`）。使用 SVE 库时，请按[安装指南](./installation_guide.md)选择链接选项，并按[快速入门](./quick_start.md)设置对应的编译选项。

## AVX指令类

AVX指令即英特尔内部指令，只适用于x86架构，AVX2KI库实现的指令类名称和功能与AVX指令保持一致。

**示例<a name="section147498341219"></a>**

1. 创建testavx.cpp文件。
2. 按“i”进入编辑模式，在文件中添加以下内容。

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

3. 按“Esc”键，输入:wq!，按“Enter”保存并退出编辑。
4. 编译testavx.cpp文件，指定输出的可执行文件名称为testavx。

    ```shell
    g++ testavx.cpp -o testavx -I/usr/local/ksl/include -L/usr/local/ksl/lib -lavx2neon
    ```

5. 执行可执行文件testavx。

    ```shell
    ./testavx
    ```

    运行结果如下。

    ```output
    dst: 7 16 4 -13
    ```

## AVX重载运算类

计算AVX向量间的加、减、乘、除、与、或、异或以及自加、自减、自乘、自除、自与、自或、自异或的重载运算。

**接口定义<a name="zh-cn_topic_0000001145192383_zh-cn_topic_0000001088677410_section14825mcpsimp"></a>**

**加法运算：**

\_\_m128i operator + \(const \_\_m128i &a, const \_\_m128i &b\);

\_\_m256i operator + \(const \_\_m256i &a, const \_\_m256i &b\);

\_\_m256 operator + \(const \_\_m256 &a, const \_\_m256 &b\);

\_\_m256d operator + \(const \_\_m256d &a, const \_\_m256d &b\);

\_\_m512i operator + \(const \_\_m512i &a, const \_\_m512i &b\);

\_\_m512 operator + \(const \_\_m512 &a, const \_\_m512 &b\);

\_\_m512d operator + \(const \_\_m512d &a, const \_\_m512d &b\);

**减法运算：**

\_\_m128i operator - \(const \_\_m128i &a, const \_\_m128i &b\);

\_\_m256i operator - \(const \_\_m256i &a, const \_\_m256i &b\);

\_\_m256 operator - \(const \_\_m256 &a, const \_\_m256 &b\);

\_\_m256d operator - \(const \_\_m256d &a, const \_\_m256d &b\);

\_\_m512i operator - \(const \_\_m512i &a, const \_\_m512i &b\);

\_\_m512 operator - \(const \_\_m512 &a, const \_\_m512 &b\);

\_\_m512d operator - \(const \_\_m512d &a, const \_\_m512d &b\);

**乘法运算：**

\_\_m128i operator \* \(const \_\_m128i &a, const \_\_m128i &b\);

\_\_m256i operator \* \(const \_\_m256i &a, const \_\_m256i &b\);

\_\_m256 operator \* \(const \_\_m256 &a, const \_\_m256 &b\);

\_\_m256d operator \* \(const \_\_m256d &a, const \_\_m256d &b\);

\_\_m512i operator \* \(const \_\_m512i &a, const \_\_m512i &b\);

\_\_m512 operator \* \(const \_\_m512 &a, const \_\_m512 &b\);

\_\_m512d operator \* \(const \_\_m512d &a, const \_\_m512d &b\);

**除法运算：**

\_\_m128i operator / \(const \_\_m128i &a, const \_\_m128i &b\);

\_\_m256i operator / \(const \_\_m256i &a, const \_\_m256i &b\);

\_\_m256 operator / \(const \_\_m256 &a, const \_\_m256 &b\);

\_\_m256d operator / \(const \_\_m256d &a, const \_\_m256d &b\);

\_\_m512i operator / \(const \_\_m512i &a, const \_\_m512i &b\);

\_\_m512 operator / \(const \_\_m512 &a, const \_\_m512 &b\);

\_\_m512d operator / \(const \_\_m512d &a, const \_\_m512d &b\);

**与运算：**

\_\_m128i operator & \(const \_\_m128i &a, const \_\_m128i &b\);

\_\_m256i operator & \(const \_\_m256i &a, const \_\_m256i &b\);

\_\_m256 operator & \(const \_\_m256 &a, const \_\_m256 &b\);

\_\_m256d operator & \(const \_\_m256d &a, const \_\_m256d &b\);

\_\_m512i operator & \(const \_\_m512i &a, const \_\_m512i &b\);

\_\_m512 operator & \(const \_\_m512 &a, const \_\_m512 &b\);

\_\_m512d operator & \(const \_\_m512d &a, const \_\_m512d &b\);

**或运算：**

\_\_m128i operator | \(const \_\_m128i &a, const \_\_m128i &b\);

\_\_m256i operator | \(const \_\_m256i &a, const \_\_m256i &b\);

\_\_m256 operator | \(const \_\_m256 &a, const \_\_m256 &b\);

\_\_m256d operator | \(const \_\_m256d &a, const \_\_m256d &b\);

\_\_m512i operator | \(const \_\_m512i &a, const \_\_m512i &b\);

\_\_m512 operator | \(const \_\_m512 &a, const \_\_m512 &b\);

\_\_m512d operator | \(const \_\_m512d &a, const \_\_m512d &b\);

**异或运算：**

\_\_m128i operator ^ \(const \_\_m128i &a, const \_\_m128i &b\);

\_\_m256i operator ^ \(const \_\_m256i &a, const \_\_m256i &b\);

\_\_m256 operator ^ \(const \_\_m256 &a, const \_\_m256 &b\);

\_\_m256d operator ^ \(const \_\_m256d &a, const \_\_m256d &b\);

\_\_m512i operator ^ \(const \_\_m512i &a, const \_\_m512i &b\);

\_\_m512 operator ^ \(const \_\_m512 &a, const \_\_m512 &b\);

\_\_m512d operator ^ \(const \_\_m512d &a, const \_\_m512d &b\);

**自加运算：**

\_\_m128i &operator += \(\_\_m128i &a, const \_\_m128i &b\);

\_\_m256i &operator += \(\_\_m256i &a, const \_\_m256i &b\);

\_\_m256 &operator += \(\_\_m256 &a, const \_\_m256 &b\);

\_\_m256d &operator += \(\_\_m256d &a, const \_\_m256d &b\);

\_\_m512i &operator += \(\_\_m512i &a, const \_\_m512i &b\);

\_\_m512 &operator += \(\_\_m512 &a, const \_\_m512 &b\);

\_\_m512d &operator += \(\_\_m512d &a, const \_\_m512d &b\);

**自减运算：**

\_\_m128i &operator -= \(\_\_m128i &a, const \_\_m128i &b\);

\_\_m256i &operator -= \(\_\_m256i &a, const \_\_m256i &b\);

\_\_m256 &operator -= \(\_\_m256 &a, const \_\_m256 &b\);

\_\_m256d &operator -= \(\_\_m256d &a, const \_\_m256d &b\);

\_\_m512i &operator -= \(\_\_m512i &a, const \_\_m512i &b\);

\_\_m512 &operator -= \(\_\_m512 &a, const \_\_m512 &b\);

\_\_m512d &operator -= \(\_\_m512d &a, const \_\_m512d &b\);

**自乘运算：**

\_\_m128i &operator \*= \(\_\_m128i &a, const \_\_m128i &b\);

\_\_m256i &operator \*= \(\_\_m256i &a, const \_\_m256i &b\);

\_\_m256 &operator \*= \(\_\_m256 &a, const \_\_m256 &b\);

\_\_m256d &operator \*= \(\_\_m256d &a, const \_\_m256d &b\);

\_\_m512i &operator \*= \(\_\_m512i &a, const \_\_m512i &b\);

\_\_m512 &operator \*= \(\_\_m512 &a, const \_\_m512 &b\);

\_\_m512d &operator \*= \(\_\_m512d &a, const \_\_m512d &b\);

**自除运算：**

\_\_m128i &operator /= \(\_\_m128i &a, const \_\_m128i &b\);

\_\_m256i &operator /= \(\_\_m256i &a, const \_\_m256i &b\);

\_\_m256 &operator /= \(\_\_m256 &a, const \_\_m256 &b\);

\_\_m256d &operator /= \(\_\_m256d &a, const \_\_m256d &b\);

\_\_m512i &operator /= \(\_\_m512i &a, const \_\_m512i &b\);

\_\_m512 &operator /= \(\_\_m512 &a, const \_\_m512 &b\);

\_\_m512d &operator /= \(\_\_m512d &a, const \_\_m512d &b\);

**自与运算：**

\_\_m128i &operator &= \(\_\_m128i &a, const \_\_m128i &b\);

\_\_m256i &operator &= \(\_\_m256i &a, const \_\_m256i &b\);

\_\_m256 &operator &= \(\_\_m256 &a, const \_\_m256 &b\);

\_\_m256d &operator &= \(\_\_m256d &a, const \_\_m256d &b\);

\_\_m512i &operator &= \(\_\_m512i &a, const \_\_m512i &b\);

\_\_m512 &operator &= \(\_\_m512 &a, const \_\_m512 &b\);

\_\_m512d &operator &= \(\_\_m512d &a, const \_\_m512d &b\);

**自或运算：**

\_\_m128i &operator |= \(\_\_m128i &a, const \_\_m128i &b\);

\_\_m256i &operator |= \(\_\_m256i &a, const \_\_m256i &b\);

\_\_m256 &operator |= \(\_\_m256 &a, const \_\_m256 &b\);

\_\_m256d &operator |= \(\_\_m256d &a, const \_\_m256d &b\);

\_\_m512i &operator |= \(\_\_m512i &a, const \_\_m512i &b\);

\_\_m512 &operator |= \(\_\_m512 &a, const \_\_m512 &b\);

\_\_m512d &operator |= \(\_\_m512d &a, const \_\_m512d &b\);

**自异或运算：**

\_\_m128i &operator ^= \(\_\_m128i &a, const \_\_m128i &b\);

\_\_m256i &operator ^= \(\_\_m256i &a, const \_\_m256i &b\);

\_\_m256 &operator ^= \(\_\_m256 &a, const \_\_m256 &b\);

\_\_m256d &operator ^= \(\_\_m256d &a, const \_\_m256d &b\);

\_\_m512i &operator ^= \(\_\_m512i &a, const \_\_m512i &b\);

\_\_m512 &operator ^= \(\_\_m512 &a, const \_\_m512 &b\);

\_\_m512d &operator ^= \(\_\_m512d &a, const \_\_m512d &b\);

**参数<a name="zh-cn_topic_0000001145192383_zh-cn_topic_0000001088677410_section14835mcpsimp"></a>**

|参数名|描述|取值范围|输入/输出|
|--|--|--|--|
|a|指令向量数据类型的引用。|不限|输入/输出|
|b|指令向量数据类型的引用。|不限|输入|

**输出结果<a name="zh-cn_topic_0000001145192383_zh-cn_topic_0000001088677410_section14904mcpsimp"></a>**

与入参同类型的指令向量数据。

>![](public_sys-resources/icon-note.gif) **说明：** 
>
>- 使用重载运算类函数时需单独包含头文件“operatoroverload.h”。
>- 重载运算类函数的使用语言为C++，指令类函数的使用语言为C/C++。

**示例<a name="section147498341219"></a>**

1. 创建testavx.cpp文件，文件内容如下。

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

2. 编译。

    ```shell
    g++ testavx.cpp -o testavx -I/usr/local/ksl/include -L/usr/local/ksl/lib -lavx2neon
    ```

    运行结果：

    ```output
    dst: 7 16
    ```

## 鲲鹏系统类

获取AVX2KI产品版本信息。

Avx2kiResult AVX2KI\_GetProductVersion\(Avx2kiProVersion \*packageInfo\);

**参数<a name="zh-cn_topic_0000001201850423_section177211056192019"></a>**

|参数名|描述|取值范围|输入/输出|
|--|--|--|--|
|packageInfo|指向产品信息结构体的指针。|非空|输入/输出|

**返回值<a name="zh-cn_topic_0000001201850423_section104851617202119"></a>**

- 成功：返回AVX2KI\_STS\_NO\_ERR。
- 失败：返回错误码。

**错误码<a name="section176881644102115"></a>**

|错误码|描述|
|--|--|
|AVX2KI_STS_NULL_PTR_ERR|Avx2kiProVersion指针为空指针。|

**示例<a name="zh-cn_topic_0000001201850423_section1292577112312"></a>**

1. 创建testavx.cpp文件，文件内容如下。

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

2. 编译。

    ```shell
    g++ testavx.cpp -o testavx -I/usr/local/ksl/include -L/usr/local/ksl/lib -lavx2neon
    ```

    运行结果：

    ```output
    Product Name: Kunpeng Boostkit
    Product Version: 23.0.RC2
    Component Name: BoostKit-ksl
    Component Version: 1.0.0
    Component AppendInfo: gcc
    Software Name: boostkit-ksl-avx2neon
    Software Version: 1.0.0
    ```

    >![](public_sys-resources/icon-note.gif) **说明：**
    >以上版本号和编译时间以实际运行结果为准，上述结果仅供参考。

## 修订记录
 
|文档版本| 发布日期   | 修改说明         |
|----------| ---------- | ---------------- |
|01| 2025-06-30 | 第一次正式发布。 |
