# cast（四种类型转换）

集中练习 C++ 四种命名类型转换的用法与适用场景。

核心知识点：
- `static_cast`：基本类型之间的转换（如 `size_t` -> `int`）
- `dynamic_cast`：基于运行时类型的父子类引用转换（要求多态基类，示例中 `A` 有虚函数）
- `const_cast`：去掉 const 属性（示例中通过 lambda 演示，代码注释提醒慎用）
- `reinterpret_cast`：底层比特 reinterpret，示例中把 `int&` 当 `char&` 使用

文件说明：
- `main.cc`：类 A/B 及 `main` 函数中依次演示四种 cast

构建/运行：
```bash
make && ./main   # 或 g++ -o main main.cc && ./main
```