# ostream_iterator

练习标准库输出迭代器 `std::ostream_iterator` 与 `std::copy` 的配合使用。

核心知识点：
- `std::ostream_iterator<int>` 把输出流包装成可写入的迭代器
- 构造时指定分隔符（如 `","`），每次写入自动附带
- `std::copy` 将普通数组元素直接"流式"输出到 `std::cout`

文件说明：
- main.cpp：唯一示例，把 int 数组拷贝到带逗号的 ostream_iterator

构建运行：`g++ -o main main.cpp -std=c++11 && ./main`