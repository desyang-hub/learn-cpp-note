# DesignPatterns

练习几种常见设计模式的最小实现：单例、观察者、策略、装饰器。

核心知识点：
- 单例：局部静态实例 + 私有构造 + `nonecopyable` 禁止拷贝/移动（Singletone.h）
- 观察者：用 `std::function` 回调列表实现"订阅-通知"（Observer.h/.cc）
- 策略：`Payment` 接口 + `PaymentContext` 持有并运行时切换支付方式（Strategy.h/.cc）
- 装饰器：拦截器层层包装、依次调用（Decorator.h/Decorate.cpp）

文件说明：
- main.cc：入口，依次运行四个模式的 demo
- Singletone.h / singleton_demo.cpp：单例实现；后者是独立可运行的单例小示例（从根目录移入）
- Observer.h / Observer.cc：观察者模式
- Strategy.h / Strategy.cc：策略模式（支付宝/信用卡支付）
- Decorator.h / Decorate.cpp：装饰器模式（http/密码拦截器）
- designpatterns.h：汇总包含各模式头文件
- nonecopyable.h：禁止拷贝/移动的基类
- utils.h：print 模板与 LOG 宏
- Makefile：构建脚本

说明：仓库根目录下的 `observer/` 目录是另一个独立的观察者模式简单实现（subject/observer 类），与本目录的观察者相关但实现不同。

构建运行：`make`（`g++ -o main main.cc Observer.cc Strategy.cc Decorate.cpp -std=c++14`），然后 `./main`。