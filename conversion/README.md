# conversion（类型转换 / 转换函数）

通过分数类 `Fraction` 练习用户定义的隐式类型转换（conversion function）。

核心知识点：
- `operator double()` 与 `operator std::string()` 转换函数，让 `Fraction` 可自动转为 double 和 string
- 显式写法 `double(a)`、`string(a)` 与隐式参与表达式 `3 + a`（a 被隐式转为 double）
- 转换函数成员写法：不带参数、不带返回类型声明

文件说明：
- `fraction.h`：`Fraction` 类，含分子/分母及两个转换运算符
- `fraction-test.cpp`：`main` 函数演示显式与隐式转换

构建/运行：
```bash
g++ -o fraction-test fraction-test.cpp && ./fraction-test
```