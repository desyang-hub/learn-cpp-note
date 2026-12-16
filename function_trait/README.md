# function_trait（函数萃取 + 代理宏）

实现函数特征萃取（function trait），并用宏自动生成代理方法，是仓库中较有深度的一篇。

核心知识点：
- 主模板 `function_trait<T>` 仅声明，对三种函数指针形式特化：普通函数指针、成员函数指针、常成员函数指针，提取 `return_type` 与 `tuple_args_type`
- 通过继承 `function_trait<decltype(&LambdaFunctor::operator())>` 统一支持 lambda（其 operator() 即成员函数指针）
- `PROXY_METHOD_BIND` 宏在类内生成 `Proxy` 嵌套类，用 `decltype` + 萃取模板推导返回类型，生成打印调用的同名代理方法
- `tuple_printer` 用变参递归特化（`tuple_printer<Tuple, N-1>` + `N=1` 终止特化）打印 tuple

文件说明：
- `function_trait.h`：`function_trait` 主模板与各特化
- `tuple_printer.h`：递归打印 tuple 的模板与 `print` 函数
- `Service.h`：`Service` 类，用 `PROXY_METHOD_BIND` 宏为 `func` 生成代理
- `main.cc`：构造 `Service::Proxy` 并调用代理 `func`

构建/运行：
```bash
make && ./main   # 或 g++ -std=c++17 -o main main.cc && ./main
```