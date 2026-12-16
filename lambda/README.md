# lambda

演示 C++ lambda 表达式的值捕获行为，以及 `mutable` 关键字的作用。

核心知识点：
- 值捕获的变量在 lambda 内部是副本，默认不能修改
- `mutable` 允许修改捕获的副本，但不影响外部变量
- `auto` 自动推导 lambda 的闭包类型

文件说明：
- `demo.cc`：值捕获 + `mutable` 的最小示例（代码中有中文注释解释捕获副本的语义）

构建/运行：
```bash
g++ -std=c++11 demo.cc -o demo && ./demo
```