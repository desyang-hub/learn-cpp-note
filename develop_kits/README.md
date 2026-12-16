# develop_kits

开发工具/第三方库的集成练习目录，目前包含 CMake 引入 spdlog 的示例。

核心知识点：
- 用 `FetchContent` 从 GitHub 拉取 spdlog v1.15.0 静态库并链接
- 将日志封装为 `logger_core` 静态库 + `logger` INTERFACE 包装层，供项目 `target_link_libraries` 复用
- 用生成器表达式按构建类型设置 `SPDLOG_ACTIVE_LEVEL`（Debug 为 TRACE、Release 为 INFO）

文件说明（均在 `spdlog/` 子目录）：
- `cmake/setup_spdlog.cmake`：FetchContent 拉取 spdlog 并定义 logger 库
- `include/logger/logger.h` / `logger.cpp`：基于 spdlog 的日志封装
- `example.cpp`：调用 `LOG_INFO` 的示例程序
- `CMakeLists.txt` / `build.sh`：构建配置与一键构建脚本

构建运行：`cd spdlog && bash build.sh`（即 `cmake -B build -DCMAKE_BUILD_TYPE=Release && cmake --build build`），产物在 `bin/`。