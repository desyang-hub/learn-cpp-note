# Asan

AddressSanitizer（ASan）学习笔记目录：记录如何在 CMake 和 g++ 命令行中启用 ASan 调试。

核心知识点：
- 编译与链接阶段都必须加 `-fsanitize=address`，推荐配合 `-fno-omit-frame-pointer -O1 -g`
- CMake 中通过 `target_compile_options` / `target_link_options` 为指定目标启用
- ASan 可检出越界、use-after-free 等问题，但会明显增加内存与时间开销，仅用于调试

文件说明：
- `Asan_debug.md`：ASan 启用方法与注意事项笔记（本目录无代码，纯文档）

构建运行：无代码可运行；参考文档中的命令，如
`g++ -fsanitize=address -fno-omit-frame-pointer -O1 -g src.cpp -o prog`。