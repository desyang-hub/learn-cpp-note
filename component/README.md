# component（组合模式骨架）

组合模式（Composite）的最简骨架：抽象组件、叶子与容器节点共享同一接口。

核心知识点：
- 抽象基类 `Component` 声明虚函数 `add`（默认空实现），持有 `int` 值并带虚析构
- `Primitive` 为叶子节点，直接继承 `Component`，不覆写 `add`
- `Composite` 覆写 `add`，用 `vector<Component*>` 管理子组件

文件说明：
- `component.h`：抽象组件基类 `Component`
- `primitive.h`：叶子节点 `Primitive`
- `composite.h`：容器节点 `Composite`

说明：本目录只有头文件，没有 `main` 与构建脚本，是模式的结构示例。