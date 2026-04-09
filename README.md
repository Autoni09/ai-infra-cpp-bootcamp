# AI Infra C/C++ Bootcamp

这是我从算法工程师转向 AI infra 的 8 周训练仓库。

## 目标
- 补齐 C / C++ / Linux 工具链基础
- 建立内存、并发、性能优化直觉
- 接触 PyTorch custom op / ONNX Runtime / TensorRT
- 对 platform 方向的 Go / Kubernetes / Operator 有最基本认知

## 目录
- `week1~week8/`: 每日练习
- `mini_projects/`: 可独立展示的小项目
- `docs/notes/`: 阅读笔记
- `docs/diagrams/`: 架构图 / 流程图
- `docs/benchmarks/`: 性能基准测试记录
- `weekly_review/`: 每周复盘
- `scripts/`: 构建 / 格式化 / 基准测试脚本

## 8 周计划

### Week 1：C 基础、数组、字符串、指针
**资料：**
- GNU C Language Intro and Reference Manual（顺读基础语法、数组、字符串、指针）
- GNU C Reference Manual（查漏补缺，以 C89 为基线，标注 C99 和 GNU 扩展）

**练习：**
1. 手写 strlen、strcpy、strcmp 的简化版
2. 写 swap(int\* a, int\* b)，解释为什么不能只传值
3. 输入一行字符串，统计元音字母个数
4. 反转整型数组和字符数组各一次
5. 笔记：数组名、指针、&、\* 到底分别代表什么

**目录：** `day1_intro_c / day2_array_string / day3_pointer / day4_string_funcs / day5_struct / day6_malloc / day7_mini_student_table`

---

### Week 2：C 工程化、文件 IO、链表、栈、队列
**资料：**
- GNU C 手册（struct、动态内存、文件 I/O 章节）
- CMake Tutorial – Step 1 / Before You Begin

**练习：**
1. 把 Week 1 学生信息表拆成 .h + .c + main.c
2. 从文本文件读取学生信息并输出排序结果
3. 实现单链表的插入、删除、查找、销毁
4. 用数组实现栈
5. 用循环数组实现队列
6. 小项目：命令行词频统计器（C 版）

**目录：** `day8_multi_file_c / day9_file_io / day10_linked_list_1 / day11_linked_list_2 / day12_stack / day13_queue / day14_word_counter_c`

---

### Week 3：切到 C++，类、对象、STL
**资料：**
- PyTorch C++ API 文档首页（建立"C++ 工程长什么样"的感觉）
- CMake 官方 tutorial（继续）

**练习：**
1. 用 C++ 重写词频统计器（std::string / vector / unordered_map）
2. 写 Student 类（构造、打印、修改）
3. 演示构造函数和析构函数调用顺序
4. 比较 C 风格字符串 vs std::string
5. 复盘：为什么 C++ 更适合做工程

**目录：** `day15_cpp_basics / day16_class_intro / day17_ctor_dtor_raii / day18_stl_word_counter / day19_copy_semantics / day20_resource_mgmt / day21_review_cpp_vs_c`

---

### Week 4：现代 C++ 核心：RAII、智能指针、move、lambda、template
**资料：**
- PyTorch extension-cpp 示例仓库
- PyTorch Custom Operators landing page（什么时候该写 custom op）

**练习：**
1. 用 unique_ptr 改写对象拥有关系
2. 打印拷贝构造和移动构造调用情况
3. 用 lambda 做 Top-K 排序
4. 写两个模板函数：my_max 和 my_swap
5. 小项目设计题：LRU Cache 接口和数据结构草图

**目录：** `day22_smart_ptr / day23_move_semantics / day24_lambda_algorithms / day25_templates / day26_error_handling / day27_benchmark_intro / day28_lru_design`

---

### Week 5：工程化 + 并发基础
**资料：**
- CMake Tutorial 官方后续步骤
- GDB 官方文档首页

**练习：**
1. 完成 LRU Cache（C++ 版）
2. 给 LRU Cache 补 6 个边界 case
3. 用 CMake 组织 LRU 项目
4. 写有 race condition 的共享计数器，用 mutex 修好
5. 用 condition_variable 实现最小线程安全队列
6. 小项目：producer-consumer demo

**目录：** `day29_lru_impl / day30_lru_tests / day31_cmake_lru / day32_threads_intro / day33_mutex / day34_cv_queue / day35_threadsafe_queue_demo`

---

### Week 6：调试、sanitizer、性能意识
**资料：**
- GDB 官方文档（断点、单步、调用栈）
- Clang AddressSanitizer 官方文档（heap/stack/global 越界、use-after-free）

**练习：**
1. 手工制造 segfault，用 GDB 定位
2. 手工制造 use-after-free，用 ASan 抓
3. 矩阵遍历实验：行优先 vs 列优先
4. 给前面项目加 benchmark
5. 短复盘：哪种 bug 最容易肉眼看不出；GDB 和 ASan 各自更适合抓什么

**目录：** `day36_gdb_crash / day37_asan_cases / day38_cache_locality / day39_profiling_intro / day40_static_dynamic_lib / day41_aiinfra_mapping / day42_runtime_prep`

---

### Week 7：AI infra 主线——PyTorch custom op + ONNX Runtime
**资料：**
- PyTorch: Custom C++ and CUDA Operators
- PyTorch custom ops landing page
- PyTorch extension-cpp 官方示例仓库
- ONNX Runtime C++ Get Started

**练习：**
1. 跑通最小 PyTorch custom CPU op
2. 给 op 加输入检查和 shape 打印
3. 读 PyTorch extension-cpp 仓库结构，写理解
4. 画 ONNX Runtime 最小流程图：load model -> create session -> prepare input -> run -> get output
5. 对比笔记：PyTorch custom op（框架内扩展）vs ONNX Runtime（独立推理引擎）

**目录：** `day43_custom_op_notes / day44_custom_op_minimal / day45_custom_op_modify / day46_pytorch_cpp_terms / day47_onnxruntime_notes / day48_onnxruntime_minimal / day49_compare_runtime_vs_framework`

---

### Week 8：TensorRT 预览 + 平台线预览 + 形成作品
**资料：**
- TensorRT Quick Start Guide
- TensorRT C++ API 文档
- Go 官方 Getting Started / Tour of Go
- Kubernetes Client Libraries
- Operator SDK Go-based Quickstart

**练习：**
1. 读 TensorRT Quick Start，画对象关系图
2. 对比表：PyTorch custom op / ONNX Runtime / TensorRT 各自适合什么
3. 完成最小 AI infra 作品（三选一）：PyTorch 自定义 CPU op / ONNX Runtime 最小 C++ 推理壳子 / toy memory pool
4. Go hello module
5. Kubernetes + Operator SDK 预览笔记

**目录：** `day50_tensorrt_notes / day51_runtime_compare / day52_project_design / day53_project_impl / day54_project_test_bench / day55_go_k8s_preview / day56_final_review`

---

## 最终产出
- C/C++ 基础练习
- LRU Cache
- Thread-safe Queue
- PyTorch Custom Op / ONNX Runtime 最小实验
- AI infra 学习路线复盘
