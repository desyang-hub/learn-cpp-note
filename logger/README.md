# logger

不依赖第三方库、手写实现一个简易日志库（类似 muduo 风格），通过宏 + 临时对象 + 流式接口输出日志。

核心知识点：
- `LOG_INFO << ...` 宏利用 `Logger` 临时对象返回 `Stream`，实现流式拼接日志
- `Stream` 内部用 `std::stringstream` 拼接，析构/输出时经 `std::function` handler 交给 stdout
- `LogLevel` 枚举定义日志级别；`TimeStamp` 提供时间戳格式化（Logger.h 中记录了文件与行号）

文件说明：
- `Logger.h`：Logger 类与 `LOG_INFO` 宏
- `Stream.h`：流式日志拼接与输出 handler
- `LogLevel.h`：日志级别枚举
- `TimeStamp.h`：时间戳工具类
- `test.cc`：测试入口

构建运行：`make && ./test`。