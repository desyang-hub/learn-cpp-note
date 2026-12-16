# time_stamp

练习封装一个简单的 C 风格时间戳工具类 `utils::TimeStamp`。

核心知识点：
- 用 `time(nullptr)` + `localtime` 获取本地时间，`snprintf` 格式化为 `yyyy/mm/dd hh:mm:ss`
- 静态工厂方法 `TimeStamp::Now()` 的用法
- 重载 `operator<<`（此处为 friend 函数定义在类内）支持直接流式输出

文件说明：
- TimeStamp.h：TimeStamp 类定义（头文件内联实现）
- test.cc：main 入口，演示两种打印方式

构建运行：`g++ -o test test.cc -std=c++11 && ./test`