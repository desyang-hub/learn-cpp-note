# static_member_function

演示类的静态成员函数与静态成员变量的用法。

核心知识点：
- 静态成员函数不需要对象，可以直接通过类名 `Class::ShowInfo()` 调用
- 静态成员变量属于类而非对象，需要在类外定义（如 `double Bank::rate = 2;`）
- 静态成员函数只能直接访问静态成员

文件说明：
- `Class.h`：带静态成员函数 `ShowInfo` 的类定义
- `main.cc`：通过类名调用静态成员函数
- `account.cpp`：从根目录移入的独立示例，演示静态成员变量 `Bank::rate` 的定义与修改
- `Makefile`：只构建 `main.cc` 并运行

构建/运行：
```bash
make                # 构建并运行 main.cc
g++ account.cpp -o account && ./account   # 单独编译 account 示例
```