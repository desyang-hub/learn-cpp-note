# extern_C（C/C++ 混合编译）

演示 C 代码编译为共享库后，在 C++ 中用 `extern "C"` 包裹头文件来链接调用。

核心知识点：
- C++ 侧用 `#ifdef __cplusplus extern "C" { ... }` 包裹 C 头文件，避免 name mangling 导致的链接失败
- C 库用 `gcc -fPIC -c` 编译目标文件，再 `gcc -shared` 链接成 `libadd.so`
- C++ 可执行文件通过 `-Lc_add -ladd` 链接该库，运行时需设置 `LD_LIBRARY_PATH`

文件说明：
- `demo.cc`：C++ 入口，`extern "C"` 包含 `add.h` 并调用 `add(1, 2)`
- `c_add/add.c`、`c_add/add.h`：C 实现的加法函数及声明
- `c_add/Makefile`：编译 add.o 并生成 libadd.so
- `Makefile`：编译 demo.cc 并链接 libadd.so

构建/运行：
```bash
cd c_add && make && cd ..
make            # 需 LD_LIBRARY_PATH 包含 c_add 目录（Makefile 内已自动 export）
```