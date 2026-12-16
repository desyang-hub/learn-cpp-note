# 队列

多种队列实现的练习集合（原 `queue/`、`SPSCQueue/`、`blockedQueue/` 及根目录散落文件已合并至此）。

## 各实现的区别与适用场景

| 文件 | 说明 | 适用场景 |
|------|------|----------|
| `ArrayQueue.h` | 基于数组的队列 | 元素数量可预估、无动态扩容需求 |
| `LinkedQueue.h` | 基于链表的队列 | 元素数量不确定、频繁插入删除 |
| `ThreadSafeQueue.h` | 互斥锁 + 条件变量的线程安全队列（`main.cc` 为多生产者示例） | 通用多线程生产消费 |
| `thread_safe_queue_v2.h` | 另一版线程安全队列实现（带 `kUnbounded` 无界模式），原为根目录 `thread_safe_queue.h` | 与上者对比学习 |
| `SPSCQueue.hpp` | 单生产者单消费者无锁队列（`spsc_queue_main.cpp` 为示例，`make spsc` 构建） | 高吞吐的单生产/单消费场景，避免锁开销 |
| `BlockedQueue.h` | 阻塞队列，pop 在无元素时阻塞等待，支持 `close()` 唤醒（依赖 `nonecopyable.h` 禁止拷贝） | 生产者-消费者模型中消费者需要等待任务 |

## 构建

```bash
make        # 构建并运行 ThreadSafeQueue 示例
make spsc   # 构建并运行 SPSC 队列示例
```