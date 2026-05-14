# 安装指南

AVX2KI代码目前集成在KSL（Kunpeng System Library，鲲鹏系统库）软件包中，因此您需要通过鲲鹏社区获取KSL软件包，才能进行AVX2KI的安装。

## 已验证环境

为保证您可以顺利安全地使用KSL，请确保所使用的环境信息在已验证环境范围内。

|操作系统|CPU类型|编译器|
|--|--|--|
|openEuler 20.03 LTS SP1|鲲鹏920系列处理器|GCC 7.3.0|
|openEuler 22.03 LTS SP1|鲲鹏920系列处理器|GCC 10.3.1|
|openEuler 22.03 LTS SP3|鲲鹏920系列处理器|GCC 10.3.1|

openEuler操作系统[获取链接](https://www.openeuler.openatom.cn/zh/download/?archive=true)。

>![](public_sys-resources/icon-notice.gif) **须知：** 
>
>- KSL目前只支持鲲鹏920系列处理器，其他处理器使用KSL时会异常退出。如果以动态的方式加载KSL库，程序会在链接KSL时退出，造成未定义的结果。
>- KSL版本不支持GCC 7.3.0以下版本。
>- KSL为底层原语库，计算流程涉及内存读写、分配等操作。KSL不提供和发布操作系统，操作系统须用户自行安装，KSL不承担操作系统的安全责任，用户需要结合自身应用对操作系统安全加固，包括不安装或者剔除不必要的应用等。
>- AVX2KI仅支持GCC 7.3.0及以上版本，且GCC 10以下的版本仅支持AVX2NEON。若需使用AVX2SVE、AVX2SVE512，推荐升级到GCC 10.3以上。

## 安装
**安装步骤<a name="section39201312169"></a>**

1. 为阻止缓冲区溢出攻击，建议在安装KSL前开启使用ASLR（Address Space Layout Randomization）。

    >![](public_sys-resources/icon-note.gif) **说明：** 
    >ASLR技术通过对堆、栈、共享库映射等线性区布局的随机化，增加攻击者预测目的地址的难度，防止攻击者直接定位攻击代码位置。该技术可作用于堆、栈、内存映射区（mmap基址、shared libraries、vdso页）。

    ```shell
    echo 2 >/proc/sys/kernel/randomize_va_space
    ```

2. 克隆代码仓库

    ```shell
    git clone https://gitcode.com/boostkit/avx2ki.git
    ```

3. 编译安装

    ```shell
    sh build.sh
    ```

    ```shell
    sh install.sh
    ```

    安装结束后，增加二进制库目录到环境变量：

    ```shell
    sudo sh -c 'printf "\n# AVX2KI/KSL\nexport LD_LIBRARY_PATH=/usr/local/ksl/lib:${LD_LIBRARY_PATH}\n" >> /etc/profile'
    ```



**安装后验证<a name="section193111321616"></a>**

1. 执行**source**命令或重新登录终端使环境变量生效。

    ```shell
    source /etc/profile
    ```

2. 查看环境变量LD\_LIBRARY\_PATH是否包含KSL的安装路径“/usr/local/ksl/lib“。

    ```shell
    env | grep LD_LIBRARY_PATH
    ```

    回显结果包含安装路径，说明安装成功，如下所示。

    ```text
    LD_LIBRARY_PATH=/usr/local/ksl/lib:
    ```

    安装成功后在安装路径（默认路径是“/usr/local/ksl”）下生成相应文件，其中，“include”文件夹包含子库的头文件，“lib”文件夹包含了系统库的动态库文件。

3. 使用时，请在GCC编译选项中添加动态库所在路径，链接需要使用的动态库文件，编译后用**ldd**命令检查程序依赖库是否准确链接。若需要使用AVX2KI，请在编译时添加：

   - 当前服务器自适配版本：**-I /usr/local/ksl/include -L /usr/local/ksl/lib -lavx2ki**
   - NEON指令实现版本：**-I /usr/local/ksl/include -L /usr/local/ksl/lib -lavx2neon**
   - 256长度SVE指令实现版本：**-I /usr/local/ksl/include -L /usr/local/ksl/lib -lavx2sve**
   - 512长度SVE指令实现版本：**-I /usr/local/ksl/include -L /usr/local/ksl/lib -lavx2sve512**

## 卸载

若不再需要使用KSL，可卸载KSL。卸载KSL将会影响您正在执行的业务流，建议先停止正在执行的业务流再进行卸载操作。

1. 执行**rm**命令卸载KSL

    ```shell
    rm /usr/local/ksl -rf
    sudo sed -i.bak '\#/usr/local/ksl/lib#d' /etc/profile
    source /etc/profile
    ```

2. 查看“/usr/local/ksl”目录，确认安装目录“/usr/local/ksl”已被删除。

    ```shell
    ll /usr/local/ksl
    ```

    回显信息中显示找不到该目录，则安装目录删除成功。

3. 确认“/etc/profile”文件中已删除“/usr/local/ksl”相关环境变量。

    ```shell
    cat /etc/profile
    ```
