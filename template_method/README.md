# template_method

练习模板方法模式（Template Method）：基类固定算法骨架，子类实现具体步骤。

核心知识点：
- 非虚公共方法 `track()` 定义算法骨架，调用受保护的纯虚 `trackImpl()`
- 子类 `Tracker` 只需 override `trackImpl()` 提供具体实现
- 虚函数 + 模板方法实现"可变步骤"与"不变流程"的分离

文件说明：
- template_method.cc：TrackerBase / Tracker 实现与 main 演示

构建运行：`g++ -o template_method template_method.cc -std=c++11 && ./template_method`