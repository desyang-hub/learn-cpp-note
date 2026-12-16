# observer

观察者设计模式的最小实现骨架（Subject 通知 Observer）。

核心知识点：
- Subject 维护观察者列表（`attach` 注册），状态变化时 `notify` 广播
- Observer 通过虚函数 `update(Subject*, int)` 接收通知
- 两个头文件相互包含（observer.h 包含 subject.h，subject.h 又包含 observer.h），只能算骨架代码，尚不完整

文件说明：
- `subject.h`：Subject 类，含 attach / set_value / notify
- `observer.h`：Observer 抽象接口（仅声明，无实现，也没有 main 测试程序）

构建/运行：本目录只有头文件、没有 main 函数，暂不可直接编译运行；如需测试需自行补充实现与入口。