# valgrind

Valgrind 内存检测工具练习：构造典型内存错误并用 valgrind / mtrace 检出（Linux 环境）。

核心知识点：
- `valgrind --tool=memcheck --leak-check=full` 检测内存泄漏、越界写、读未初始化内存
- 测试代码故意包含三类错误：malloc 后未 free、off-by-one 越界、读未初始化值
- glibc 的 `mcheck.h`（`mtrace/muntrace`）配合 `MALLOC_TRACE` 环境变量做轻量级内存追踪

文件说明：
- `valgrind_main.cpp`：含内存错误的测试程序
- `valgrind_use.sh`：valgrind 运行命令
- `mtrace_test.cpp`：mtrace 泄漏追踪测试程序
- `mtrace_use.sh`：设置 `MALLOC_TRACE` 并运行（另含一条 g++ 编译命令）

构建运行：`g++ -g -O0 -o build/valgrind_main valgrind_main.cpp` 后执行 `bash valgrind_use.sh`。