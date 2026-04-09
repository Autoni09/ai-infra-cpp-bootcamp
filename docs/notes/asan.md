# AddressSanitizer 笔记

## 参考资料
- [Clang AddressSanitizer 官方文档](https://clang.llvm.org/docs/AddressSanitizer.html) — 检测 heap/stack/global 越界、use-after-free、use-after-return

## 编译选项
- 

## 常见错误类型
- heap-buffer-overflow
- stack-buffer-overflow
- use-after-free
- memory leaks

## 与 AI Infra 的关系
- sanitizer -> 低层扩展代码排错
- 自定义 op 中的内存错误定位
