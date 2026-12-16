# function_like（仿函数与类型萃取雏形）

实现一个 `equals` 仿函数，演示函数对象（functor）与嵌套类型定义的组合。

核心知识点：
- `__binary_func` 模板类定义函数对象的关联类型：`first_argument_type`、`second_argument_type`、`return_type`（风格仿照标准库二元谓词）
- `equals<T, U>` 继承该类型定义，重载 `operator()` 接受两个不同类型的参数
- 示例中 `operator()` 用取地址比较 `&arg1 == &arg2`，测试了不同指针类型（`A*` 与派生类对象）的比较

文件说明：
- `equals.h`：`__binary_func` 与 `equals` 模板类
- `equals-test.cpp`：`main` 函数构造父子类对象，调用 `equals<A, B>()` 验证

构建/运行：
```bash
g++ -o equals-test equals-test.cpp && ./equals-test
```