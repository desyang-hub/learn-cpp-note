# RAII

演示资源获取即初始化（RAII）思想：用对象生命周期自动管理资源。

核心知识点：
- 自定义 String 类：构造时分配内存，析构时释放，资源随对象生灭
- 为 `std::unique_ptr` 提供自定义删除器 `FILEGuarder`，管理 FILE* 句柄的自动关闭
- 删除拷贝/移动操作（`= delete`）约束对象的可复制性

文件说明：
- `String.h` / `String.cc`：RAII 风格的字符串类（禁用拷贝与移动）
- `FILEGuarder.h`：仿函数删除器，用 fclose 关闭文件
- `main.cc`：组合演示 String 输出与 `unique_ptr<FILE, FILEGuarder>` 管理文件
- `Makefile`：构建脚本

构建/运行：
```bash
make
```