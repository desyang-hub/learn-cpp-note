# prototype

练习原型模式（Prototype）：通过克隆已注册的原型对象来创建新对象。

核心知识点：
- 抽象原型类 `Image`：静态原型表 `_prototypes` + 注册接口 `addPrototype` + 按类型查找克隆 `findAndClone`
- 具体原型 `LandsatImage`：用静态实例在构造时自动注册自己，`clone()` 返回新对象
- 枚举 `ImageType` 标识原型类型

文件说明：
- image.h：原型基类（静态原型注册表与查找克隆逻辑，静态成员定义在头文件中）
- landsatimage.h：具体原型 LandsatImage 实现

构建运行：目录无 main，头文件示例；自行写入口后 `g++ -o demo demo.cc -std=c++11`（注意 image.h 中的静态成员定义不宜被多个编译单元包含）。