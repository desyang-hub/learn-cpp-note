# base（宏与基础工具）

演示宏定义与条件编译的配合：用 `LOG_LEVEL` 宏控制日志宏 `LOG` 的展开与否。

核心知识点：
- `#ifdef` 条件编译：定义 `LOG_LEVEL` 时 `LOG(arg)` 展开为打印调用，否则展开为空操作
- 宏必须写在被它判断的头文件之前，否则条件编译不生效（`main.cc` 中注释有说明）
- 模板函数 `print` 使用 `std::forward<T>(t)` 实现完美转发

文件说明：
- `utils.h`：`print` 模板函数与基于 `LOG_LEVEL` 的 `LOG` 宏
- `main.cc`：定义 `LOG_LEVEL` 后调用 `LOG` 打印

构建/运行：
```bash
make && ./main   # 或 g++ -o main main.cc && ./main
```