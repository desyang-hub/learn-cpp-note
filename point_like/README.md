# point_like

实现一个简易的智能指针类 `Ptr`，练习类模板与运算符重载。

核心知识点：
- 重载 `operator*` 和 `operator->`，模拟原生指针的解引用与成员访问
- 在析构函数中 `delete` 裸指针并置空，理解智能指针的雏形思想
- 类模板（`template<typename T>`）的定义与使用

文件说明：
- `ptr.h`：智能指针类 `Ptr` 的模板实现
- `ptr-test.cpp`：用类 `A` 测试 `Ptr` 的构造、成员访问与析构输出

构建/运行：
```bash
g++ ptr-test.cpp -o ptr-test && ./ptr-test
```