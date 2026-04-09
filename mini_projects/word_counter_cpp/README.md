# Word Counter (C++)

统计文本文件中单词频率的 C++ 现代实现。

## 解决什么问题
用现代 C++ 重写 word counter，对比 C 实现的差异，练习 STL 和 RAII。

## 核心概念
- std::unordered_map
- std::string_view
- RAII 文件管理
- std::sort + 自定义比较

## 编译
```bash
mkdir build && cd build
cmake .. && make
```

## 运行
```bash
./word_counter_cpp ../test.txt
```

## 已知问题 / 后续优化
- [ ] 待实现
