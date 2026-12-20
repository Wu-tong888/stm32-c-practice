# stm32-c-practice

嵌入式方向 C 语言练习仓库。按周计划手写，用 gcc 8.1 + -Wall -Wextra 做零警告验收。

## 一、干什么

本仓库记录我为嵌入式岗位准备的 C 语言学习过程：从基础语法、数组与字符串、指针、位运算，到结构体、联合体与大小端。所有代码均本人手写，并在本机 gcc 8.1 下编译通过，要求 0 错误 0 警告。目标是把 C 真正用到 STM32 固件开发上。

## 二、10 个程序各一句

| # | 文件 | 做什么 |
|---|---|---|
| 01 | 02_shuzu_zifuchuan/strrev.c | 原地双指针反转字符串 |
| 02 | 02_shuzu_zifuchuan/my_strlen.c | 指针版 strlen，函数体不用下标 |
| 03 | 02_shuzu_zifuchuan/my_strcpy.c | 手写字符串拷贝，结尾补 '\0' |
| 04 | 04_weiyunsuan/bit_macro.c | SET/CLR/TOG/GET 四个位操作宏 |
| 05 | 05_jiegouti/struct_sort.c | 结构体数组按分数降序（冒泡 + qsort） |
| 06 | 03_zhizhen/fn_ptr.c | 函数指针回调 |
| 07 | 05_jiegouti/ringbuf.c | 环形缓冲区，用 count 区分空和满 |
| 08 | 04_weiyunsuan/hexbin.c | 十六进制字符串转字节并打印 |
| 09 | 06_lianheti/union_2.c | 用 union 拆 float，判断大小端 |
| 10 | 03_zhizhen/double_ptr.c | 二级指针修改调用者的指针变量 |

## 三、怎么编译

单个文件（在对应子目录里执行）：

gcc -Wall -Wextra -g xxx.c -o xxx.exe
.\xxx.exe

VS Code 中 Ctrl+Shift+B 编译当前文件，F5 启动 gdb 调试。
批量零警告检查（仓库根目录）：

$files = @('02_shuzu_zifuchuan\strrev.c','02_shuzu_zifuchuan\my_strlen.c','02_shuzu_zifuchuan\my_strcpy.c','03_zhizhen\fn_ptr.c','03_zhizhen\double_ptr.c','04_weiyunsuan\bit_macro.c','04_weiyunsuan\hexbin.c','05_jiegouti\struct_sort.c','05_jiegouti\ringbuf.c','06_lianheti\union_1.c','06_lianheti\union_2.c')
foreach ($f in $files) { $o = gcc -Wall -Wextra $f -o ($f -replace '\.c$','.exe') 2>&1; if ($o) { "WARN $f`n$o" } else { "OK $f" } }

## 四、踩过什么坑

| 坑 | 现象 | 解决 |
|---|---|---|
| 中文文件名 | F5 报"找不到程序"，gdb 8.1 的 MI 接口读不了中文路径 | 全部改成拼音/英文名 |
| %hhX / %hhx | MinGW 的 printf 不支持，多打出一个 FF | 强转 (unsigned char) 再用 %02X |
| exe 被占用 | 编译时 Permission denied | 先 Shift+F5 停掉上一次调试 |
| 宏参数没加括号 | 展开后运算优先级出错 | 每个参数都套括号，统一用 1u |
| PATH 打错一个字 | gcc 不是内部或外部命令 | where.exe gcc 定位，修正环境变量 |
| 一个文件两个 main | redefinition of main | 一个文件只留一个 main |

---

## 五、指针笔记

W2 交付物 2：`docs/指针笔记.md`。

| 图 | 内容 |
|---|---|
| 1 | `int a[5]` 与 `int *p = a` 的内存布局 |
| 2 | `a` / `&a[0]` / `a+1` / `&a+1` 的步长（4 字节 vs 20 字节） |
| 3 | `struct {char a; int b; char c;}` 偏移 0/4/8 + 填充 3 = 12 |
| 4 | `union` 拆 `1.0f` = `00 00 80 3F` |
