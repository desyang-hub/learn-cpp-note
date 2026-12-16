# SFINAE

通过多个小例子练习 SFINAE（Substitution Failure Is Not An Error，替换失败不是错误）机制及其相关模板技巧。

核心知识点：
- 重载解析中替换失败只是把该模板移出候选集，不算编译错误（example01）
- `std::enable_if` 按返回值类型是否为 void 分发函数（example02），`std::void_t`/检测惯用法（two_example）
- `std::invoke_result_t` 推导调用结果类型（example03）
- 模板特化实现编译期分支，如 `IF<true/false, THEN, ELSE>`（IF.cc）

文件说明：
- SFINAE.md：SFINAE 概念笔记
- example01~04.cc：SFINAE 分发、invoke_result、容器打印等例子
- IF.cc：用模板特化做编译期 if
- EBO.cc：空基类优化与 sizeof 观察
- fmap.cc：模板模板参数实现的 map
- two_example.cc：成员指针检测惯用法
- sstring_parseInt.cc：stringstream 字符串转数字
- link_invoke.cc：链式调用练习
- CMakeLists.txt / Makefile：构建配置

构建运行：`make`（内部执行 `cmake -B build && cmake --build build -j4`），可执行文件生成在 build/ 下。