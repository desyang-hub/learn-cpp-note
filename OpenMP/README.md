# OpenMP

OpenMP 多线程并行编程入门练习：从基础并行块到常见子句和实战场景（Linux 下需 `sudo apt-get install libomp-dev`）。

核心知识点：
- `#pragma omp parallel` 与线程数控制（`omp_set_num_threads`、`omp_get_thread_num`）
- 数据作用域：`private` / `shared`（`private_shared.cc`）、`critical` 临界区（`critical.cc`）
- `reduction` 归约求和/求最大值（`reduction.cc`）、`schedule(static/dynamic)` 调度策略对比（`scheduler.cc`）
- 实战：向量求和性能对比（`vec_sum.cc`）、模拟 YOLO 后处理并行化（`yolo_postprocess.cc`）

文件说明：
- `main.cc`：并行块基础示例；`for_range.cc`：并行 for 初始化数组
- `private_shared.cc` / `critical.cc` / `reduction.cc` / `scheduler.cc`：各子句专题
- `vec_sum.cc`：一亿元素向量加法的串并行计时；`yolo_postprocess.cc`：YOLO 后处理模拟
- `Makefile`、`INSTALL.md`、`.gitignore`：构建与依赖说明

构建运行：`make` 后运行 `./main`、`./for_range`、`./vec_sum`，其余示例用
`g++ -fopenmp -o out xxx.cc` 手动编译。