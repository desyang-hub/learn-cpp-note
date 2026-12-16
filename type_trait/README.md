# type_trait

练习在类型系统/注册器场景中使用类型特征（type trait），以模拟深度学习框架中"层（Layer）"的类型注册与创建。

核心知识点：
- `Layer<T>` 用 `using value_type = T` 定义类型别名，作为类型特征被外层提取
- `LayerRegisterer<T>`：字符串到 `std::function<Layer<T>*(void)>` 的工厂注册表（注册、按名创建、列举）
- `LayerWrapper<L>` 从 `typename L::value_type` 取出数据类型完成自动注册
- 全局对象（`g_relu_register`）触发静态注册的模式

文件说明：
- layer.h：Layer 抽象基类定义
- layer_wrapper.h：注册器 LayerRegisterer 与自动注册包装 LayerWrapper
- relu.h：Relu 层实现及全局注册示例
- main.cc：入口，演示迭代器与列举已注册类型

构建运行：`make`（`g++ -o main main.cc -std=c++11`），然后 `./main`。