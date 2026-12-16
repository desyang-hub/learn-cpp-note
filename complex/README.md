# complex（复数类与运算符重载）

仿照《C++ Primer》风格实现一个复数类，练习各种运算符重载。

核心知识点：
- 友元函数 `real`/`imag` 访问私有成员，`__doapl` 实现 `operator+=`（注意：现有代码中 `__doapl` 把实部也加到了虚部上，疑似笔误）
- 重载 `+`、`-`（复数-复数、复数-实数、实数-复数）、一元 `+`/`-`，实现 conjugate
- 重载 `operator<<` 支持 `cout` 直接输出复数
- 头文件内直接实现函数（非 inline 的 `operator<<`/`operator+` 等被多个翻译单元包含时会有重复定义风险）

文件说明：
- `complex.h`：complex 类及全部运算符重载实现
- `complex-test.cpp`：`main` 函数创建复数并测试加减、输出、共轭、`+=`

构建/运行：
```bash
g++ -o complex-test complex-test.cpp && ./complex-test
```