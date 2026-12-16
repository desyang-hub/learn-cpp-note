# cpp_things

按天组织的 C++ 零散知识点练习集，day1/day2 各带独立的 CMake/Makefile 构建脚本。

核心知识点：
- day1：条件编译（`#if`）、联合体（union）与手动内存池式链表
- day2：X-Macro 生成枚举与 toString、友元类/友元函数、模板函数、`++` 运算符重载、模板栈、虚继承（菱形继承与虚基类构造次序）
- `day2/virtual.md`：笔记，说明虚基类必须由最终派生类负责初始化

文件说明：
- `day1/annotation.cc`：条件编译练习；`day1/union.cc`：union 内存布局练习
- `day2/enum.cc`：X-Macro 技巧；`day2/friend.cc`：友元；`day2/func_spacial.cc`：max 模板函数；`day2/operator++.cc`：前/后自增重载；`day2/Stack.cc`：模板栈；`day2/virtual.cc`、`day2/virtual01.cc`：虚继承演示；`day2/virtual.md`：虚基类笔记
- `day1/`、`day2/` 各有 `CMakeLists.txt` 与 `Makefile`（Makefile 即调用 cmake）

构建/运行（在 day1 或 day2 目录内）：
```bash
cmake -B build && cmake --build build -j4
```
注意：`day2/CMakeLists.txt` 中引用的 `operator*.cc` 文件实际不存在，cmake 配置时会报错。