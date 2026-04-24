# 版本说明书<a name="ZH-CN_TOPIC_0000002550137565"></a>

## 版本配套说明<a name="ZH-CN_TOPIC_0000002518488570"></a>

### 产品版本信息<a name="ZH-CN_TOPIC_0000002518328650"></a>

<a name="table62675726"></a>
<table><tbody><tr id="row41561572"><th class="firstcol" valign="top" width="42.17%" id="mcps1.1.3.1.1"><p id="p11044137"><a name="p11044137"></a><a name="p11044137"></a>产品名称</p>
</th>
<td class="cellrowborder" valign="top" width="57.830000000000005%" headers="mcps1.1.3.1.1 "><p id="p1597721693713"><a name="p1597721693713"></a><a name="p1597721693713"></a>Kunpeng BoostKit</p>
</td>
</tr>
<tr id="row24726251"><th class="firstcol" valign="top" width="42.17%" id="mcps1.1.3.2.1"><p id="p56669300"><a name="p56669300"></a><a name="p56669300"></a>产品版本</p>
</th>
<td class="cellrowborder" valign="top" width="57.830000000000005%" headers="mcps1.1.3.2.1 "><p id="p11923034"><a name="p11923034"></a><a name="p11923034"></a><span id="text152431189308"><a name="text152431189308"></a><a name="text152431189308"></a>26.0.RC1</span></p>
</td>
</tr>
<tr id="row1930811171892"><th class="firstcol" valign="top" width="42.17%" id="mcps1.1.3.3.1"><p id="p2030912172097"><a name="p2030912172097"></a><a name="p2030912172097"></a>软件名称</p>
</th>
<td class="cellrowborder" valign="top" width="57.830000000000005%" headers="mcps1.1.3.3.1 "><p id="p1730912179911"><a name="p1730912179911"></a><a name="p1730912179911"></a>鲲鹏系统库（Kunpeng System Library）</p>
</td>
</tr>
<tr id="row5497143514612"><th class="firstcol" valign="top" width="42.17%" id="mcps1.1.3.4.1"><p id="p162251517551"><a name="p162251517551"></a><a name="p162251517551"></a>软件包版本</p>
</th>
<td class="cellrowborder" valign="top" width="57.830000000000005%" headers="mcps1.1.3.4.1 "><p id="p6225131165519"><a name="p6225131165519"></a><a name="p6225131165519"></a>2.5.3</p>
</td>
</tr>
</tbody>
</table>


### 与操作系统、编译器和CPU配套说明<a name="ZH-CN_TOPIC_0000002518488572"></a>

|操作系统|CPU类型|编译器|
|--|--|--|
|openEuler 20.03 LTS SP1|鲲鹏920系列处理器|GCC 7.3.0|
|openEuler 22.03 LTS SP1|鲲鹏920系列处理器|GCC 10.3.1|
|openEuler 22.03 LTS SP3|鲲鹏920系列处理器|GCC 10.3.1|


>![](public_sys-resources/icon-note.gif) **说明：** 
>AVX2KI仅支持GCC 10.3.1及以上版本，若GCC版本低于10.3.1请先手动升级GCC版本。


### 病毒扫描结果<a name="ZH-CN_TOPIC_0000002518488558"></a>

本软件包、版本文档、产品文档经过防病毒软件扫描，未发现病毒。详细信息如下：

|防病毒软件名称|防病毒软件版本|病毒库版本|扫描时间|扫描结果|
|--|--|--|--|--|
|QiAnXin|8.0.5.5260|2025-12-25 08:00:00.0|2025-12-26 11:33:31|OK|
|Bitdefender|7.5.1.200224|7.100031|2025-12-26 11:33:38|OK|
|Kaspersky|12.0.0.6672|2025-12-26 10:01:00|2025-12-26 11:33:31|OK|




## 版本使用注意事项<a name="ZH-CN_TOPIC_0000002550088401"></a>

### 使用注意事项<a name="ZH-CN_TOPIC_0000002550088417"></a>

请参见《[鲲鹏系统库 开发指南](https://www.hikunpeng.com/document/detail/zh/kunpengaccel/system-lib/dg-avx2ki/kunpengaccel_ksl_16_0001.html)》。



## V2.5.3<a name="ZH-CN_TOPIC_0000002549968411"></a>

### 更新说明<a name="ZH-CN_TOPIC_0000002518328652"></a>

**新增特性<a name="section7266645154314"></a>**

无

**修改特性<a name="section16177195184414"></a>**

|特性描述|更新说明|
|--|--|
|KHSEL|优化Hyperscan多模匹配算法。优化Rose解释器后端长字符串校验。增加短规则旁路算法开关。|


**删除特性<a name="section17862111013445"></a>**

无


### 已解决的问题<a name="ZH-CN_TOPIC_0000002518488556"></a>

无


### 遗留问题<a name="ZH-CN_TOPIC_0000002549968407"></a>

无



## V2.5.2<a name="ZH-CN_TOPIC_0000002518488564"></a>

### 更新说明<a name="ZH-CN_TOPIC_0000002518328638"></a>

**新增特性<a name="section7266645154314"></a>**

无

**修改特性<a name="section16177195184414"></a>**

|特性描述|更新说明|
|--|--|
|kpglibc|kpglibc优化memcpy/memset的SVE实现。|


**删除特性<a name="section17862111013445"></a>**

无


### 已解决的问题<a name="ZH-CN_TOPIC_0000002518488562"></a>

无


### 遗留问题<a name="ZH-CN_TOPIC_0000002518488574"></a>

无



## V2.5.1<a name="ZH-CN_TOPIC_0000002518328644"></a>

### 更新说明<a name="ZH-CN_TOPIC_0000002518328654"></a>

**新增特性<a name="section11862975"></a>**

|特性描述|更新说明|
|--|--|
|kpglibc|分离time函数至libkpglibc_time.so，增加memcpy优化。|
|KHSEL|实现大数据Flink的replaceALL功能函数C版本算法优化，性能对比Java版本replaceALL提升2倍。基于鲲鹏920新型号处理器优化Hyperscan短字节规则匹配算法，性能领先20%。|


**修改特性<a name="section16450949161512"></a>**

无

**删除特性<a name="section9218125814159"></a>**

无


### 已解决的问题<a name="ZH-CN_TOPIC_0000002549968399"></a>

无


### 遗留问题<a name="ZH-CN_TOPIC_0000002550088395"></a>

无



## V2.5.0<a name="ZH-CN_TOPIC_0000002518488560"></a>

### 更新说明<a name="ZH-CN_TOPIC_0000002550088393"></a>

**新增特性<a name="section11862975"></a>**

|特性描述|更新说明|
|--|--|
|KQMalloc|KQMalloc内存库单线程多线程版本合一，性能优化。|
|KSL_ASN1|兼容3GPP-ngap标准编码和解码。|
|kpglibc|新增kpglibc库，基于鲲鹏920新型号处理器优化Glibc常用的7个函数（strcpy、strcmp、memchr、memcmp、gettimeofday、memcpy、memset）。|


**修改特性<a name="section16450949161512"></a>**

无

**删除特性<a name="section9218125814159"></a>**

无


### 已解决的问题<a name="ZH-CN_TOPIC_0000002550088413"></a>

无


### 遗留问题<a name="ZH-CN_TOPIC_0000002518488566"></a>

无



## V2.4.0<a name="ZH-CN_TOPIC_0000002550088405"></a>

### 更新说明<a name="ZH-CN_TOPIC_0000002518328640"></a>

**新增特性<a name="section11862975"></a>**

|特性描述|更新说明|
|--|--|
|KSL_ASN1|新增DER和XER编解码格式，更新ASN1编译工具名称和编解码接口。|
|AVX2KI|新增半精度函数接口。|
|KHSEL|新增基于开源Hyperscan的算法优化。|


**修改特性<a name="section16450949161512"></a>**

无

**删除特性<a name="section9218125814159"></a>**

无


### 已解决的问题<a name="ZH-CN_TOPIC_0000002518488578"></a>

无


### 遗留问题<a name="ZH-CN_TOPIC_0000002549968419"></a>

无



## V2.3.1<a name="ZH-CN_TOPIC_0000002549968409"></a>

### 更新说明<a name="ZH-CN_TOPIC_0000002518488568"></a>

**新增特性<a name="section11862975"></a>**

|特性描述|更新说明|
|--|--|
|AVX2KI|新增AVX函数的性能优化。|
|KQMalloc|新增多线程版本7个函数接口。|
|KSL_ASN1|新增KSL_ASN1库。|


**修改特性<a name="section16450949161512"></a>**

无

**删除特性<a name="section9218125814159"></a>**

无


### 已解决的问题<a name="ZH-CN_TOPIC_0000002518488576"></a>

无


### 遗留问题<a name="ZH-CN_TOPIC_0000002549968415"></a>

无



## V2.2.0<a name="ZH-CN_TOPIC_0000002518328660"></a>

### 更新说明<a name="ZH-CN_TOPIC_0000002550088409"></a>

**新增特性<a name="section11862975"></a>**

|特性描述|更新说明|
|--|--|
|AVX2KI|对AVX函数的性能优化。|


**修改特性<a name="section16450949161512"></a>**

无

**删除特性<a name="section9218125814159"></a>**

无


### 已解决的问题<a name="ZH-CN_TOPIC_0000002518328656"></a>

无


### 遗留问题<a name="ZH-CN_TOPIC_0000002550088411"></a>

无



## V2.1.0<a name="ZH-CN_TOPIC_0000002549968397"></a>

### 更新说明<a name="ZH-CN_TOPIC_0000002550088403"></a>

**新增特性<a name="section11862975"></a>**

|特性描述|更新说明|
|--|--|
|AVX2KI|新增268个AVX函数的性能优化。|
|HTL|新增线程库，包含xstream/sched/pool/thread/key/mutex/cond/rwlock/barrier/randws_numa共10类函数。|


**修改特性<a name="section16450949161512"></a>**

无

**删除特性<a name="section9218125814159"></a>**

无


### 已解决的问题<a name="ZH-CN_TOPIC_0000002549968417"></a>

无


### 遗留问题<a name="ZH-CN_TOPIC_0000002550088415"></a>

无



## V2.0.0<a name="ZH-CN_TOPIC_0000002550088397"></a>

### 更新说明<a name="ZH-CN_TOPIC_0000002549968413"></a>

**新增特性<a name="section11862975"></a>**

|特性描述|更新说明|
|--|--|
|AVX2KI|新增500个AVX函数的性能优化。|
|KQMalloc|新增7个接口。|


**修改特性<a name="section16450949161512"></a>**

无

**删除特性<a name="section9218125814159"></a>**

无


### 已解决的问题<a name="ZH-CN_TOPIC_0000002549968403"></a>

无


### 遗留问题<a name="ZH-CN_TOPIC_0000002550088399"></a>

无



## V1.0.0<a name="ZH-CN_TOPIC_0000002518328658"></a>

### 更新说明<a name="ZH-CN_TOPIC_0000002518328648"></a>

**新增特性<a name="section11862975"></a>**

|特性描述|更新说明|
|--|--|
|AVX2KI|新增5690个AVX函数的鲲鹏平台支持。|


**修改特性<a name="section16450949161512"></a>**

无

**删除特性<a name="section9218125814159"></a>**

无


### 已解决的问题<a name="ZH-CN_TOPIC_0000002550088407"></a>

无


### 遗留问题<a name="ZH-CN_TOPIC_0000002518328646"></a>

无



## 版本配套文档<a name="ZH-CN_TOPIC_0000002518328642"></a>

### V2.5.3版本配套文档<a name="ZH-CN_TOPIC_0000002549968421"></a>

|文档名称|内容简介|交付形式|
|--|--|--|
|《Kunpeng BoostKit 26.0.RC1 鲲鹏系统库 开发指南》|本文档提供鲲鹏系统库安装、部署和开发指导。|鲲鹏社区|
|《Kunpeng BoostKit 26.0.RC1 鲲鹏系统库 2.5.3 版本说明书》|本文档提供鲲鹏系统库的版本发布信息。|鲲鹏社区|
|《Kunpeng BoostKit 26.0.RC1 鲲鹏系统库 开源软件声明》|本文档向用户介绍鲲鹏系统库使用到的开源软件说明。|鲲鹏社区|



### 获取文档的方法<a name="ZH-CN_TOPIC_0000002549968401"></a>

您可以通过访问[鲲鹏社区](https://www.hikunpeng.com/document/detail/zh/kunpengaccel/overview/kunpengaccel.html)浏览和获取相关文档。



