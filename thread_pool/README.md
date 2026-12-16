# thread_pool

手写一个基于 `std::thread` + 任务队列的简单线程池，并演示通过 `enqueue` 提交带返回值的任务。

核心知识点：
- 用 `std::queue` + `std::mutex` + `std::condition_variable` 实现工作线程等待/取任务
- 可变参数模板 `enqueue`，用 `std::result_of` 推导返回类型，用 `std::future` 获取结果
- 通过 `is_running` 标志控制线程池的停止与回收

文件说明：
- `thread_pool.h`：线程池实现（构造/析构 + enqueue 模板）
- `main.cc`：提交上万个 `add_range` 任务的测试入口
- `Makefile`：编译命令

构建运行：`make && ./main`（Makefile 实际命令为 `g++ -o main main.cc`，未加 `-pthread`，Linux 下建议手动补上）。