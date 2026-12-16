# socket

用 POSIX socket API 封装一个 C++ `Socket` 类，实现 TCP 客户端/服务端的基本收发通信（仅适用于 Linux/Unix）。

核心知识点：
- `Socket` 类封装 fd 及 `bind/listen/accept/connect/send/recv/close`，继承 `nonecopyable` 禁止拷贝、支持移动
- `InetAddress` 封装 `sockaddr_in`，处理 `htons/inet_ntoa` 等字节序与地址转换
- `utils.h` 提供 `errif` 错误处理宏和 `fcntl` 设置非阻塞的辅助函数

文件说明：
- `Socket.h` / `Socket.cc`：Socket 类声明与实现
- `InetAddress.h`：IP 地址封装
- `nonecopyable.h`：禁拷贝基类
- `utils.h`：错误处理与非阻塞设置工具
- `main.cc`：线程中分别运行客户端与服务端做回环测试

构建运行：`make && ./main`（先启动一个进程当服务端；代码为 POSIX API，需 Linux/macOS 环境）。