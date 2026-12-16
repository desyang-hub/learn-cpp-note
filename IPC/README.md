# IPC

Linux 进程间通信（IPC）各种方式的最小可运行示例集合（仅 Linux/Unix）。

核心知识点：
- 匿名管道 `pipe` + `fork`：父子进程间单向传递字节流
- 命名管道 FIFO：`mkfifo` 后读写端以文件路径通信
- System V 机制：消息队列（`msgsnd/msgrcv`，自定义 `MsgBuf` 带消息类型）、共享内存 + 信号量 P/V 同步
- Unix 域套接字（AF_UNIX）：本机进程间的 stream 通信
- 信号：子进程 `kill` 父进程 `SIGUSR1`，父进程用 `pause` 等待

文件说明：
- `anonymous_pipe.cpp`：匿名管道父子通信
- `FIFO/`：`writer.cpp` 创建命名管道并写入，`reader.cpp` 读取
- `signal.cpp`：SIGUSR1 信号处理
- `shareMem_sem.cpp`：共享内存 + 信号量组合
- `socket/`：`server.cpp` / `client.cpp` Unix 域套接字
- `system_v/`：`system_v.h` 定义消息队列收发函数，`send_msg.cpp` / `recv_msg.cpp` 分别调用

构建运行（各示例独立编译，如）：`g++ -o pipe anonymous_pipe.cpp && ./pipe`。