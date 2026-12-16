# adaptor（适配器）

演示如何手写一个 insert iterator 适配器，让标准 `std::copy` 接口不变、行为变成"插入"到容器中。

核心知识点：
- 自定义 `insert_iterator<Container>`，通过重载 `operator=` 调用 `container->insert()` 实现插入语义
- `operator*`、`operator++`（前缀/后缀）必须存在但可为空操作（返回 `*this`），以满足迭代器接口的形式要求
- 用 `insertor_adaptor` 函数包装适配器对象，作为 `std::copy` 的输出参数
- 对比普通输出迭代器（覆盖写）与插入迭代器（追加写）的行为差异

文件说明：
- `insertor.hpp`：insert_iterator 类模板及 `insertor_adaptor` 包装函数
- `main.cpp`：对 `vector` 做普通 copy，对 `list` 通过适配器做 insert copy 并打印验证

构建/运行：
```bash
g++ -std=c++17 -o main main.cpp && ./main
```