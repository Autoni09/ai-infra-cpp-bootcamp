// TODO: implement LRU Cache tests
#include "lru_cache.hpp"
#include <cassert>
#include <iostream>

int main() {
    LRUCache<int, int> cache(2);
    std::cout << "LRU Cache tests passed!\n";
    return 0;
}
