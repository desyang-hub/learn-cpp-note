# 模板与临时对象基础

从根目录归位的两个基础演示：

- `template.cpp`：函数模板 `Max<T>` 的使用，以及自定义类 `Integer` 通过友元 `operator>` 和 `operator<<` 支持模板比较与输出
- `temp_class.cpp`：类构造/析构演示，以及 `B();` 语句陷阱——它被解析为函数声明而非临时对象构造，构造函数不会被调用

## 构建

```bash
g++ -o template_demo template.cpp
g++ -o temp_class_demo temp_class.cpp
```