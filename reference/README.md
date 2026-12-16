# reference

通过自定义 `Integer` 类观察对象的构造与析构时机。

核心知识点：
- 在构造函数/析构函数中打印输出，观察对象生命周期
- `friend operator<<` 重载流输出运算符
- 代码中对 `std::move(a)` 做了试验（注意：类未定义移动构造，move 实际不生效）

文件说明：
- `main.cpp`：Integer 类定义与 main 函数中的构造/析构演示
- `Makefile`：构建脚本

构建/运行：
```bash
make
```