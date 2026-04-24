# 安装指南<a name="ZH-CN_TOPIC_0000002518333002"></a>

## 已验证环境<a name="ZH-CN_TOPIC_0000002518333004"></a>

为保证您可以顺利安全地使用KSL，请确保所使用的环境信息在已验证环境范围内。

|操作系统|CPU类型|编译器|
|--|--|--|
|openEuler 20.03 LTS SP1|鲲鹏920系列处理器|GCC 7.3.0|
|openEuler 22.03 LTS SP1|鲲鹏920系列处理器|GCC 10.3.1|
|openEuler 22.03 LTS SP3|鲲鹏920系列处理器|GCC 10.3.1|


openEuler操作系统[获取链接](https://www.openeuler.openatom.cn/zh/download/?archive=true)。

>![](public_sys-resources/icon-notice.gif) **须知：** 
>-   KSL目前只支持鲲鹏920系列处理器，其他处理器使用KSL时会异常退出。如果以动态的方式加载KSL库，程序会在链接KSL时退出，造成未定义的结果。
>-   KSL版本不支持GCC 7.3.0以下版本。
>-   KSL为底层原语库，计算流程涉及内存读写、分配等操作。KSL不提供和发布操作系统，操作系统须用户自行安装，KSL不承担操作系统的安全责任，用户需要结合自身应用对操作系统安全加固，包括不安装或者剔除不必要的应用等。
>-   kpglibc的time函数仅支持vvar数据页大小为8K/64K的环境，其他环境不安装libkpglibc\_time.so，仅安装libkpglibc.so。vvar数据页大小可通过**cat /proc/self/maps | grep vvar**命令查询。
>-   AVX2KI仅支持GCC 7.3.0及以上版本，且GCC 10以下的版本仅支持AVX2NEON。若需使用AVX2SVE、AVX2SVE512，推荐升级到GCC 10.3以上。

为保证您可以顺利安全地使用KSL，请确保所使用的环境信息在已验证环境范围内。
## 获取软件包<a name="ZH-CN_TOPIC_0000002518492914"></a>

安装KSL之前，请先从官方网站获取软件包，再进行软件包校验，确保与官方网站上的原始软件包一致。

1. 从鲲鹏社区获取对应的软件数字证书和KSL软件安装包BoostKit-ksl\_2.5.3.zip，用户解压缩zip文件可获取到RPM安装包。

    [获取链接](https://www.hikunpeng.com/developer/boostkit/library/system?subtab=AVX2KI)

    >![](public_sys-resources/icon-note.gif) **说明：** 
    >AVX2KI、KQMalloc、HTL、KSL\_ASN1、KHSEL、kpglibc集成在鲲鹏系统库KSL软件包中，您只需下载安装一次即可。
    >使用软件包前请先阅读《[鲲鹏应用使能套件BoostKit用户许可协议 2.0](https://www.hikunpeng.com/zh/legal/developer/boostkit/software/protocol)》，如确认继续使用，则默认同意协议的条款和条件。

2. <a name="zh-cn_topic_0000001087649782_li178091993411"></a>从[华为企业业务网站](https://support.huawei.com/enterprise/zh/tool/pgp-verify-TL1000000054)获取校验工具和校验方法。
3. 参见[2](#zh-cn_topic_0000001087649782_li178091993411)中下载的《OpenPGP签名验证指南》进行软件包完整性检查。

安装KSL之前，请先从官方网站获取软件包，再进行软件包校验，确保与官方网站上的原始软件包一致。
## 安装<a name="ZH-CN_TOPIC_0000002549972759"></a>

本文提供RPM包安装KSL的方法，请在安装后对KSL进行验证。

**安装步骤<a name="section39201312169"></a>**

1. 为阻止缓冲区溢出攻击，建议在安装KSL前开启使用ASLR（Address Space Layout Randomization）。

    >![](public_sys-resources/icon-note.gif) **说明：** 
    >ASLR技术通过对堆、栈、共享库映射等线性区布局的随机化，增加攻击者预测目的地址的难度，防止攻击者直接定位攻击代码位置。该技术可作用于堆、栈、内存映射区（mmap基址、shared libraries、vdso页）。

    ```
    echo 2 >/proc/sys/kernel/randomize_va_space
    ```

2. 按照[获取软件包](installation_guide-28.md)获取到KSL软件包，解压后得到二进制RPM包。
3. 使用root用户安装KSL。

    ```
    rpm -ivh boostkit-ksl-xxxx.aarch64.rpm
    ```

    安装结束后，会自动在环境变量LD\_LIBRARY\_PATH中添加lib文件夹所在目录即“/usr/local/ksl/lib“。

    上述命令中涉及的**_xxxx_**代表版本号。

**安装后验证<a name="section193111321616"></a>**

1. 执行**source**命令或重新登录终端使环境变量生效。

    ```
    source /etc/profile
    ```

2. 查看环境变量LD\_LIBRARY\_PATH是否包含KSL的安装路径“/usr/local/ksl/lib“。

    ```
    env | grep LD_LIBRARY_PATH
    ```

    回显结果包含安装路径，说明安装成功，如下所示。

    ```
    LD_LIBRARY_PATH=/usr/local/ksl/lib:
    ```

    安装成功后在安装路径（默认路径是“/usr/local/ksl“）下生成相应文件，其中，“include“文件夹包含子库的头文件，“lib“文件夹包含了系统库的动态库文件，“bin“文件夹包含了KSL\_ASN1命令行编译工具。

3. 使用时，请在GCC编译选项中添加动态库所在路径，链接需要使用的动态库文件，编译后用**ldd**命令检查程序依赖库是否准确链接。

    >![](public_sys-resources/icon-note.gif) **说明：** 
    >AVX2KI、KQMalloc、HTL、KSL\_ASN1、KHSEL、kpglibc子库支持组合使用，组合使用时需要将每个子库单独使能。

    - 若需要使用AVX2KI，请在编译时添加：
        - 当前服务器自适配版本：**-I /usr/local/ksl/include -L /usr/local/ksl/lib -lavx2ki**
        - NEON指令实现版本：**-I /usr/local/ksl/include -L /usr/local/ksl/lib -lavx2neon**
        - 256长度SVE指令实现版本：**-I /usr/local/ksl/include -L /usr/local/ksl/lib -lavx2sve**
        - 512长度SVE指令实现版本：**-I /usr/local/ksl/include -L /usr/local/ksl/lib -lavx2sve512**

    - 若需要使用KQMalloc请在编译时添加：**-I /usr/local/ksl/include -L /usr/local/ksl/lib -lkqmalloc**

        >![](public_sys-resources/icon-notice.gif) **须知：** 
        >KQMalloc库如需在openEuler 20.03上使用，应用层需要添加编译选项**-ldl**。

    - 若需要使用HTL请在编译时添加：**-I /usr/local/ksl/include -L /usr/local/ksl/lib -lhtl**
    - 若需要使用KSL\_ASN1请在编译时添加：**-I /usr/local/ksl/include -L /usr/local/ksl/lib -lhiasn1**

        KSL\_ASN1编译工具hiasn1cli，位于“/usr/local/ksl/bin“下。用户可以使用它来解析ASN.1脚本，并将ASN.1脚本转换为C语言代码的中间文件（包含多个源文件和头文件）。具体使用方法请参见[zh-cn\_topic\_0000002518486978.md](zh-cn_topic_0000002518486978.md)。

    - 若需要使用kpglibc请在编译时添加：**-I /usr/local/ksl/include -L /usr/local/ksl/lib -lkpglibc**

本文提供RPM包安装KSL的方法，请在安装后对KSL进行验证。
## 卸载<a name="ZH-CN_TOPIC_0000002518492912"></a>

若不再需要使用KSL，可卸载KSL。卸载KSL将会影响您正在执行的业务流，建议先停止正在执行的业务流再进行卸载操作。

1. 执行**rpm -e**命令卸载RPM安装包。

    ```
    rpm -e boostkit-ksl
    ```

2. 查看“/usr/local/ksl“目录，确认安装目录“/usr/local/ksl“已被删除。

    ```
    ll /usr/local/ksl
    ```

    回显信息中显示找不到该目录，则安装目录删除成功。

3. 确认“/etc/profile“文件中已删除“/usr/local/ksl“相关环境变量。

    ```
    cat /etc/profile
    ```

若不再需要使用KSL，可卸载KSL。卸载KSL将会影响您正在执行的业务流，建议先停止正在执行的业务流再进行卸载操作。

