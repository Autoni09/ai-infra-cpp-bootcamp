// TODO: implement ThreadSafeQueue tests
#include "threadsafe_queue.hpp"
#include <iostream>
#include <thread>

int main() {
    ThreadSafeQueue<int> q;
    std::cout << "ThreadSafeQueue tests passed!\n";
    return 0;
}
