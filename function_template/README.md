# function_template（函数模板）

用一个简单的函数模板练习模板参数的类型推导与自定义类型的运算符依赖。

核心知识点：
- 函数模板 `compare<T>(const T&, const T&)` 接受同一类型 `T` 的两个参数
- 对自定义类 `Integer` 的调用依赖其重载的 `operator>`，说明模板对操作符的依赖
- 测试中还打印了预定义宏 `__cplusplus` 的值

文件说明：
- `compare.h`：函数模板 `compare`（注意实际实现是 `a > b`，返回类型却是 `bool`，命名为 compare 但做的是大于比较）
- `compare-test.cpp`：`Integer` 类与 `main`，对 int 和 Integer 分别调用 `compare`

构建/运行：
```bash
g++ -o compare-test compare-test.cpp && ./compare-test
```