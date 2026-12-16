# list

练习 `std::list` 的基本使用，重点是它的迭代器不具备随机访问能力。

核心知识点：
- `push_back` 与 `emplace_back` 的区别
- `std::copy` + `std::ostream_iterator` 将 list 内容拷贝到输出流
- list 迭代器不支持 `+` 运算，用 `std::advance(iter, n)` 移动迭代器

文件说明：
- `main.cpp`：list 的增删、拷贝输出与迭代器移动示例

构建/运行：
```bash
g++ main.cpp -o main && ./main
```