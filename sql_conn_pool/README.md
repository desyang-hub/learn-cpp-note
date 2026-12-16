# sql_conn_pool

MySQL 数据库连接池的头文件练习：管理连接队列，按需借出/归还连接。

核心知识点：
- 用 `std::queue<MYSQL*>` + 互斥锁 + 条件变量实现线程安全的连接借出与归还
- 统计最大/使用中/空闲连接数，支持停止标志
- 用 `std::unique_ptr` + 自定义删除器 `MysqlPoolDeleter` 实现 RAII 式自动归还连接

文件说明：
- `sqlconnpool.h`：`SqlConnPool` 类的声明与删除器定义（无 main 和构建脚本，为纯头文件练习）

构建运行：无 Makefile，需自行链接 libmysqlclient，例如：
`g++ -o test your_main.cc -lmysqlclient`（本目录不含可运行的 main）。