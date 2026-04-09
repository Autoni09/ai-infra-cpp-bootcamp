# Thread-safe Queue

C++ 实现的线程安全队列，支持阻塞式 pop。

## 解决什么问题
理解生产者-消费者模式，练习 mutex / condition_variable。

## 核心概念
- std::mutex / std::condition_variable
- RAII lock guard
- 生产者-消费者模式
- 可选：lock-free 实现

## 编译
```bash
mkdir build && cd build
cmake .. && make
```

## 运行
```bash
./test_threadsafe_queue
```

## 已知问题 / 后续优化
- [ ] 待实现
- [ ] 优先级队列版本
