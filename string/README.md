# string

手写一个简易 `String` 类，练习"三法则"（深拷贝字符串类）。

核心知识点：
- 拷贝构造函数：重新分配内存并拷贝内容，避免浅拷贝
- 拷贝赋值运算符：处理自赋值判断，然后释放旧内存、重新分配
- 析构函数中 `delete[]` 释放动态字符数组
- `friend operator<<` 支持流式输出

文件说明：
- `string.h`：String 类定义（构造函数、拷贝构造、赋值、析构均为 inline 实现）
- `string-test.cpp`：测试默认构造、拷贝构造、拷贝赋值与输出

构建/运行：
```bash
g++ string-test.cpp -o string-test && ./string-test
```