# functor（仿函数）

最小示例：定义一个带 `operator()` 的结构体，让对象可以像函数一样被调用。

核心知识点：
- `Functor` 结构体重载虚函数 `operator()`，创建对象后可直接 `func()` 调用
- 说明函数对象本质是"重载了调用运算符的类"

文件说明：
- `Functor.h`：定义带虚 `operator()` 的 `Functor` 结构体
- `main.cc`：创建 `Functor` 对象并调用

构建/运行：
```bash
make && ./main   # 或 g++ -o main main.cc && ./main
```