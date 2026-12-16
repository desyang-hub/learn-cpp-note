# file

C++ 文件 IO 入门练习：用 `std::ofstream` 向文本文件写入内容。

核心知识点：
- `std::ofstream` 打开文件并写入字符串
- 打开失败时用 `is_open()` 检查并提示

文件说明：
- `main.cc`：打开 `file.txt` 并写入 "abcd" 的示例
- `file.h`：空的 `file` 命名空间占位头文件
- `file.txt`：程序运行产生的测试输出文件
- `Makefile` / `CMakeLists.txt`：两套构建方式

构建运行：`make`（内部执行 `cmake -B build && cmake --build build -j4`）后运行 build 目录下的 `main`。
注意：`CMakeLists.txt` 中 project 名误写为 `SFINAE_example`（疑似复制残留）。