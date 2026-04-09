# LRU Cache

C++ 实现的 LRU (Least Recently Used) 缓存。

## 解决什么问题
理解缓存淘汰策略，练习双向链表 + 哈希表组合数据结构。

## 核心概念
- 双向链表 (std::list)
- 哈希表 (std::unordered_map)
- O(1) get / put
- move semantics 优化

## 编译
```bash
mkdir build && cd build
cmake .. && make
```

## 运行
```bash
./test_lru
./bench_lru
```

## 已知问题 / 后续优化
- [ ] 待实现
- [ ] 线程安全版本
