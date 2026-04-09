# Week 6 Review — 调试、sanitizer、性能意识

## 资料
- [GDB 官方文档](https://sourceware.org/gdb/current/onlinedocs/gdb/) — 断点、单步、调用栈
- [Clang AddressSanitizer 官方文档](https://clang.llvm.org/docs/AddressSanitizer.html) — heap/stack/global 越界、use-after-free

## 我这周真正搞懂了什么
- 
- 
- 

## 我还没搞懂什么
- 
- 
- 

## 我写出的最有价值的代码
- 

## 本周踩过的坑
- 

## 练习完成情况
- [ ] 手工制造 segfault，GDB 定位
- [ ] 手工制造 use-after-free，ASan 抓
- [ ] 矩阵遍历：行优先 vs 列优先
- [ ] 给前面项目加 benchmark
- [ ] 短复盘：哪种 bug 最容易肉眼看不出；GDB vs ASan 各自适合抓什么

## 下周准备怎么补
- 

## AI Infra 映射
| 概念 | AI Infra 对应 |
|------|--------------|
| sanitizer | 低层扩展代码排错 |
| perf / flamegraph | 推理延迟热点分析 |
| cache locality | tensor 内存布局优化 |
