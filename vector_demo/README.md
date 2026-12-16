# vector_demo

通过自定义 `Integer` 类观察 `std::vector` 的元素构造行为。

核心知识点：
- `vector::resize(n)` 会调用默认构造函数创建 n 个元素，触发构造/析构打印
- 类型转换运算符 `operator int()`，让 Integer 可隐式转换为 int
- `reserve` 只扩容不改元素个数，与 `resize` 的区别（代码中保留了 reserve 的注释）

文件说明：
- `vector_reverse.cc`：Integer 类定义 + `vector<Integer>` 的 resize 演示

构建/运行：
```bash
g++ vector_reverse.cc -o vector_demo && ./vector_demo
```