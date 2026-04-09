cmake_minimum_required(VERSION 3.16)
project(threadsafe_queue CXX)

set(CMAKE_CXX_STANDARD 17)

find_package(Threads REQUIRED)

add_library(threadsafe_queue src/threadsafe_queue.cpp)
target_include_directories(threadsafe_queue PUBLIC include)
target_link_libraries(threadsafe_queue Threads::Threads)

add_executable(test_threadsafe_queue tests/test_threadsafe_queue.cpp)
target_link_libraries(test_threadsafe_queue threadsafe_queue)
