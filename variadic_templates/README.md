# variadic_templates

通过一个极简例子练习 C++ 可变参数模板（variadic templates）。

核心知识点：
- 递归展开参数包：`print(const T& t, const Types&... types)` 每次取出一个参数后递归调用
- 非可变参数版本 `print()` 作为递归终止的基线条件
- 不同类型参数（char、字符串、int、double）混合传入

文件说明：
- main.cpp：唯一的示例文件，含 print 递归模板与 main

构建运行：`g++ -o main main.cpp -std=c++11 && ./main`