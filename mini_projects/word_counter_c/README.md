# Word Counter (C)

统计文本文件中单词频率的 C 语言实现。

## 解决什么问题
练习 C 语言文件 I/O、字符串处理、哈希表实现。

## 核心概念
- 文件读写 (fopen/fread)
- 字符串分割
- 简易哈希表
- 排序输出

## 编译
```bash
mkdir build && cd build
cmake .. && make
```

## 运行
```bash
./word_counter ../test.txt
```

## 已知问题 / 后续优化
- [ ] 哈希冲突处理待改进
- [ ] 不支持 Unicode
