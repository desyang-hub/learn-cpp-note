# object_pool

练习实现一个线程安全的对象池 `ObjectPool<T>`（仅头文件）。

核心知识点：
- 用 `std::queue` 存放空闲对象，`std::mutex` + `std::condition_variable` 做等待/通知
- 自定义删除器 `object_pool_deleter`：`unique_ptr` 离开作用域时自动把对象归还池中而非销毁
- `std::function` 销毁回调，池关闭时可清理资源
- 池关闭后 Release 抛 `std::runtime_error` 的保护逻辑

文件说明：
- ObjectPool.h：对象池完整实现，含 AcquireUnique/AcquireShared/Release/SetDestroyCallback 接口

注意：AcquireShared 中使用了不存在的类型 `std::shared`（应为 `std::shared_ptr<T>`），且析构函数中 `while (que_.empty())` 的条件疑似写反，该文件目前应有编译/逻辑问题。

构建运行：头文件库，无入口 main；使用时 `g++ -std=c++14 -pthread your_file.cc`。