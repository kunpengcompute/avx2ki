# 版本说明书

## 版本配套说明

### 产品版本信息

<a name="table62675726"></a>
<table><tbody><tr id="row41561572"><th class="firstcol" valign="top" width="42.17%" id="mcps1.1.3.1.1"><p id="p11044137"><a name="p11044137"></a><a name="p11044137"></a>产品名称</p>
</th>
<td class="cellrowborder" valign="top" width="57.830000000000005%" headers="mcps1.1.3.1.1 "><p id="p1597721693713"><a name="p1597721693713"></a><a name="p1597721693713"></a>Kunpeng BoostKit</p>
</td>
</tr>
<tr id="row24726251"><th class="firstcol" valign="top" width="42.17%" id="mcps1.1.3.2.1"><p id="p56669300"><a name="p56669300"></a><a name="p56669300"></a>产品版本</p>
</th>
<td class="cellrowborder" valign="top" width="57.830000000000005%" headers="mcps1.1.3.2.1 "><p id="p11923034"><a name="p11923034"></a><a name="p11923034"></a><span id="text152431189308"><a name="text152431189308"></a><a name="text152431189308"></a>25.1.RC1</span></p>
</td>
</tr>
<tr id="row1930811171892"><th class="firstcol" valign="top" width="42.17%" id="mcps1.1.3.3.1"><p id="p2030912172097"><a name="p2030912172097"></a><a name="p2030912172097"></a>软件名称</p>
</th>
<td class="cellrowborder" valign="top" width="57.830000000000005%" headers="mcps1.1.3.3.1 "><p id="p1730912179911"><a name="p1730912179911"></a><a name="p1730912179911"></a>AVX2KI</p>
</td>
</tr>
<tr id="row5497143514612"><th class="firstcol" valign="top" width="42.17%" id="mcps1.1.3.4.1"><p id="p162251517551"><a name="p162251517551"></a><a name="p162251517551"></a>软件包版本</p>
</th>
<td class="cellrowborder" valign="top" width="57.830000000000005%" headers="mcps1.1.3.4.1 "><p id="p6225131165519"><a name="p6225131165519"></a><a name="p6225131165519"></a>2.4.0</p>
</td>
</tr>
</tbody>
</table>

### 与操作系统、编译器和CPU配套说明

|操作系统|CPU类型|编译器|
|--|--|--|
|openEuler 20.03 LTS SP1|鲲鹏920系列处理器|GCC 7.3.0|
|openEuler 22.03 LTS SP1|鲲鹏920系列处理器|GCC 10.3.1|
|openEuler 22.03 LTS SP3|鲲鹏920系列处理器|GCC 10.3.1|

>![](public_sys-resources/icon-note.gif) **说明：** 
>AVX2KI仅支持GCC 7.3.0及以上版本，且GCC 10以下的版本仅支持AVX2NEON。若需使用AVX2SVE、AVX2SVE512，推荐升级到GCC 10.3以上。

### 病毒扫描结果

本软件包、版本文档、产品文档经过防病毒软件扫描，未发现病毒。详细信息如下：

|防病毒软件名称|防病毒软件版本|病毒库版本|扫描时间|扫描结果|
|--|--|--|--|--|
|QiAnXin|8.0.5.5260|2025-12-25 08:00:00.0|2025-12-26 11:33:31|OK|
|Bitdefender|7.5.1.200224|7.100031|2025-12-26 11:33:38|OK|
|Kaspersky|12.0.0.6672|2025-12-26 10:01:00|2025-12-26 11:33:31|OK|

## 版本使用注意事项

### 使用注意事项

请参见《[安装指南](./installation_guide.md)》。

## V2.4.0

### 更新说明

**新增特性<a name="section11862975"></a>**

|特性描述|更新说明|
|--|--|
|AVX2KI|新增半精度函数接口。|

**修改特性<a name="section16450949161512"></a>**

无

**删除特性<a name="section9218125814159"></a>**

无

### 已解决的问题

无

### 遗留问题

无

## V2.3.1

### 更新说明

**新增特性<a name="section11862975"></a>**

|特性描述|更新说明|
|--|--|
|AVX2KI|新增AVX函数的性能优化。|

**修改特性<a name="section16450949161512"></a>**

无

**删除特性<a name="section9218125814159"></a>**

无

### 已解决的问题

无

### 遗留问题

无

## V2.2.0

### 更新说明

**新增特性<a name="section11862975"></a>**

|特性描述|更新说明|
|--|--|
|AVX2KI|对AVX函数的性能优化。|

**修改特性<a name="section16450949161512"></a>**

无

**删除特性<a name="section9218125814159"></a>**

无

### 已解决的问题

无

### 遗留问题

无

## V2.1.0

### 更新说明

**新增特性<a name="section11862975"></a>**

|特性描述|更新说明|
|--|--|
|AVX2KI|新增268个AVX函数的性能优化。|

**修改特性<a name="section16450949161512"></a>**

无

**删除特性<a name="section9218125814159"></a>**

无

### 已解决的问题

无

### 遗留问题

无

## V2.0.0

### 更新说明

**新增特性<a name="section11862975"></a>**

|特性描述|更新说明|
|--|--|
|AVX2KI|新增500个AVX函数的性能优化。|

**修改特性<a name="section16450949161512"></a>**

无

**删除特性<a name="section9218125814159"></a>**

无

### 已解决的问题

无

### 遗留问题

无

## V1.0.0

### 更新说明

**新增特性<a name="section11862975"></a>**

|特性描述|更新说明|
|--|--|
|AVX2KI|新增5690个AVX函数的鲲鹏平台支持。|

**修改特性<a name="section16450949161512"></a>**

无

**删除特性<a name="section9218125814159"></a>**

无

### 已解决的问题

无

### 遗留问题

无

## 版本配套文档

### V2.4.0版本配套文档

|文档名称|内容简介|交付形式|
|--|--|--|
|《版本说明书》|本文档提供AVX2KI的版本发布信息。|开源仓|
|《安装指南》|本文档提供AVX2KI安装、部署和开发指导。|开源仓|
|《快速入门》|本文档向用户介绍AVX2KI的使用方法。|开源仓|
|《API参考》|本文档提供AVX2KI的接口信息内容。|开源仓|

### 获取文档的方法

您可以通过访问[开源仓](https://gitcode.com/boostkit/avx2ki)浏览和获取相关文档。
