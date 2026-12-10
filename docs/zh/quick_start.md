# 快速入门<a name="ZH-CN_TOPIC_0000002518492916"></a>

本文档介绍AVX2KI库的组成与选库方法，说明如何按Armv8、Armv9架构选择AVX2NEON库或AVX2SVE、AVX2SVE512库并添加对应编译选项，适用于在Arm服务器上使用AVX2KI库的应用开发者。

目前Arm指令架构服务器的向量实现为NEON或者SVE指令集，AVX2KI库包含的库为：AVX2NEON库、AVX2SVE和AVX2SVE512库。支持Armv8架构的服务器使用AVX2NEON库，支持Armv9架构的服务器使用AVX2SVE和AVX2SVE512库。安装系统库时，会根据当前的硬件自动创建最适配当前硬件的AVX2KI库，可直接链接，链接方式请参见《[安装指南](./installation_guide.md)》。

- 如需使用AVX2SVE动态库，应用层需加上编译选项`-msve-vector-bits=256`；如需使用AVX2SVE512动态库，应用层需加上编译选项`-msve-vector-bits=512`。这些编译选项仅在GCC 10及以上版本支持。
- 应用AVX2SVE动态库时，如需在应用层自行使用\_\_m256i、\_\_m256d等联合体中的相应SVE指令类型时，应用层需加上编译选项`-DTARGET_AVX2SVE`使对应的宏生效；如应用AVX2SVE512动态库时，应用层需加上编译选项`-DTARGET_AVX2SVE512`。

## 修订记录
 
|文档版本| 发布日期   | 修改说明         |
|----------| ---------- | ---------------- |
|01| 2025-06-30 | 第一次正式发布。 |
