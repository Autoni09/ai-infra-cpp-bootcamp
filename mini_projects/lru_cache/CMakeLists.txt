cmake_minimum_required(VERSION 3.16)
project(lru_cache CXX)

set(CMAKE_CXX_STANDARD 17)

add_library(lru_cache src/lru_cache.cpp)
target_include_directories(lru_cache PUBLIC include)

add_executable(test_lru tests/test_lru.cpp)
target_link_libraries(test_lru lru_cache)

add_executable(bench_lru benchmarks/bench_lru.cpp)
target_link_libraries(bench_lru lru_cache)
