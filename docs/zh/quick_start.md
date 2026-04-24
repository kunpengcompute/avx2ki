# 快速入门<a name="ZH-CN_TOPIC_0000002518492916"></a>

目前Arm指令架构服务器的向量实现为NEON或者SVE指令集，AVX2KI库包含库为：AVX2NEON库、AVX2SVE和AVX2SVE512库。支持Armv8架构的服务器使用AVX2NEON库，支持Armv9架构的服务器使用AVX2SVE和AVX2SVE512库。当安装系统库时，会根据当前的硬件自动创建最适配当前硬件的AVX2KI库，可直接链接，链接方式请参见[3](installation_guide-29.md#li13931917173512)。

>![](public_sys-resources/icon-notice.gif) **须知：** 
>-   如需使用AVX2SVE动态库，应用层需加上编译选项**-msve-vector-bits=256**；如需使用AVX2SVE512动态库，应用层需加上编译选项**-msve-vector-bits=512**。这些编译选项仅在GCC 10及以上版本支持。
>-   应用AVX2SVE动态库时，如需在应用层自行使用\_\_m256i、\_\_m256d等联合体中的相应SVE指令类型时，应用层需加上编译选项**-DTARGET\_AVX2SVE**使对应的宏生效；如应用AVX2SVE512动态库时，应用层需加上编译选项**-DTARGET\_AVX2SVE512**。

