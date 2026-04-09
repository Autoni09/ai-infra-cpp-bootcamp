#pragma once
#include <mutex>
#include <condition_variable>
#include <queue>
#include <optional>

template <typename T>
class ThreadSafeQueue {
public:
    ThreadSafeQueue() = default;

    void push(T value);
    std::optional<T> try_pop();
    T wait_and_pop();
    bool empty() const;
    size_t size() const;

private:
    mutable std::mutex mutex_;
    std::condition_variable cv_;
    std::queue<T> queue_;
};
