# buffer

练习实现一个类似 muduo 风格的可增长读写缓冲区 `Buffer`（双下标 readerIndex_/writerIndex_）。

核心知识点：
- `append` 的三种情形：尾部空间足够直接写、空间够但需先把未读数据前移（copyToFront）、不够则前移后扩容
- `retrieve/retrieveAsString/retrieveAll` 读取并移动读游标
- readableBytes/writableBytes/prependableBytes 等空间查询接口
- 用简单宏（TEST/RUN_TEST）与 assert 组织的手写测试

文件说明：
- Buffer.h / Buffer.cc：缓冲区类定义与实现
- Buffer-test.cc：单元测试（构造、append/retrieve、扩容等）
- debug_test.cc：调试打印初始与 append 后的字节数
- debug_test2.cc：调试连续多次 append 的字节数变化
- debug_test3.cc：调试 retrieveAllAsString 拼接结果
- debug_large.cc：调试 1MB 大数据写入与取出
- Makefile：分别构建测试与调试程序

构建运行：`make` 一次构建全部（Buffer-test、debug_large、debug_test、debug_test2、debug_test3），如 `./Buffer-test` 跑测试。