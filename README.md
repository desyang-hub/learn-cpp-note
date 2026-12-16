# learn-cpp-note

C++ 学习笔记与练习集合：以独立小目录组织主题示例，每个目录附 README 说明核心知识点与构建方式。内容涵盖语言特性、内存管理、并发、网络 IO、设计模式、模板元编程及常用工具链。

## 目录索引

### 语言基础与特性

| 目录 | 主题 |
|------|------|
| [adaptor/](adaptor/) | 容器适配器 |
| [base/](base/) | 基础工具与练习 |
| [cast/](cast/) | static/dynamic/const/reinterpret_cast 四种类型转换 |
| [class_converter/](class_converter/) | 类转换示例 |
| [complex/](complex/) | 复数类运算符重载练习 |
| [conversion/](conversion/) | 类型转换（分数类示例） |
| [cpp_things/](cpp_things/) | 按天组织的语言细节练习（union、enum、friend、虚函数等） |
| [decltype/](decltype/) | decltype 推导 |
| [extern_C/](extern_C/) | C/C++ 混合编程（extern "C"） |
| [function_like/](function_like/) | 函数对象与函数式编程练习 |
| [function_template/](function_template/) | 函数模板 |
| [function_trait/](function_trait/) | 函数萃取（traits 特化） |
| [functor/](functor/) | 仿函数（operator() 重载） |
| [lambda/](lambda/) | lambda 表达式 |
| [macro/](macro/) | 宏 |
| [point_like/](point_like/) | 指针/类点号访问相关练习 |
| [reference/](reference/) | 引用 |
| [static_member_function/](static_member_function/) | 静态成员变量与静态成员函数 |
| [string/](string/) | 字符串类实现练习 |
| [template_basics/](template_basics/) | 函数/类模板基础与临时对象陷阱 |
| [vector_demo/](vector_demo/) | vector 用法与实现练习 |
| [ostream_iterator/](ostream_iterator/) | ostream_iterator 输出迭代器 |
| [vtable/](vtable/) | 虚函数表与多态底层机制 |

### 内存管理

| 目录 | 主题 |
|------|------|
| [memory/](memory/) | 堆栈、内存泄漏、placement new、结构体对齐 |
| [RAII/](RAII/) | RAII 资源管理（文件守卫、String 类） |
| [smart_ptr/](smart_ptr/) | 模拟实现 unique_ptr/shared_ptr、自定义删除器、面试问答 |
| [customer_deleter/](customer_deleter/) | 自定义删除器与缓冲池 |
| [alloc/](alloc/) | 内存分配器（allocator） |
| [addr/](addr/) | 内存地址相关练习 |
| [object_pool/](object_pool/) | 对象池 |
| [buffer/](buffer/) | 缓冲区实现与调试 |
| [move_segment/](move_segment/) | 移动语义分段练习 |

### 并发与线程

| 目录 | 主题 |
|------|------|
| [thread_pool/](thread_pool/) | 线程池 |
| [spinlock/](spinlock/) | 自旋锁 |
| [queue/](queue/) | 数组/链表/线程安全/SPSC 无锁/阻塞队列 |
| [OpenMP/](OpenMP/) | OpenMP 并行编程示例 |
| [sql_conn_pool/](sql_conn_pool/) | MySQL 连接池（自定义删除器归还连接） |

### 网络与 IO

| 目录 | 主题 |
|------|------|
| [socket/](socket/) | Socket 网络编程 |
| [IPC/](IPC/) | 进程间通信（管道、消息队列、共享内存等） |
| [select_poll_epoll/](select_poll_epoll/) | IO 多路复用 select/poll/epoll |
| [file/](file/) | 文件 IO |

### 设计模式

| 目录 | 主题 |
|------|------|
| [DesignPatterns/](DesignPatterns/) | 单例、观察者、策略、装饰器模式 |
| [prototype/](prototype/) | 原型模式 |
| [prototype_arch/](prototype_arch/) | 原型架构练习 |
| [template_method/](template_method/) | 模板方法模式 |
| [observer/](observer/) | 观察者模式简单实现（与 DesignPatterns/Observer 相关但独立） |
| [component/](component/) | 组合模式（component/composite/primitive） |

### 模板与类型萃取

| 目录 | 主题 |
|------|------|
| [SFINAE/](SFINAE/) | SFINAE（替换失败并非错误） |
| [type_trait/](type_trait/) | 类型萃取 |
| [variadic_templates/](variadic_templates/) | 可变参数模板 |

### 数据结构

| 目录 | 主题 |
|------|------|
| [rb_tree/](rb_tree/) | 红黑树 |
| [list/](list/) | 链表 |

### 工具、调试与生态

| 目录 | 主题 |
|------|------|
| [valgrind/](valgrind/) | Valgrind 内存检测使用示例 |
| [Asan/](Asan/) | AddressSanitizer 使用笔记 |
| [develop_kits/](develop_kits/) | 开发工具集成（CMake 快速引入 spdlog） |
| [logger/](logger/) | 日志练习 |
| [pybind11/](pybind11/) | pybind11 C++/Python 混合编程 |
| [time_stamp/](time_stamp/) | 时间戳 |
| [timer/](timer/) | 定时器 |
| [PowerShellProfile/](PowerShellProfile/) | PowerShell 配置文件（常用 Linux 简易命令别名，非 C++） |

## 构建方式

每个目录为独立示例，构建方式见各目录 README：

- **Makefile**：在目录内执行 `make`（面向 Linux/g++）
- **CMakeLists.txt**：`cmake -B build && cmake --build build -j4`（根目录 [build.sh](build.sh) 即此命令的封装）
- 无构建脚本的目录：README 中给出了单文件 `g++` 编译命令

## 其他

- [interview_qa.md](interview_qa.md)：C++ 面试问答笔记片段（对象内存布局、虚函数原理等）
- [vscode_config.md](vscode_config.md)：VSCode 单文件 C++ 编译调试配置（launch.json/tasks.json）

## 许可证

[MIT](LICENSE)