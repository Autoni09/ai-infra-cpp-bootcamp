#pragma once
#include <list>
#include <unordered_map>
#include <optional>

template <typename Key, typename Value>
class LRUCache {
public:
    explicit LRUCache(size_t capacity);

    std::optional<Value> get(const Key& key);
    void put(const Key& key, const Value& value);

    size_t size() const;
    void clear();

private:
    size_t capacity_;
    // TODO: implement with list + unordered_map
};
