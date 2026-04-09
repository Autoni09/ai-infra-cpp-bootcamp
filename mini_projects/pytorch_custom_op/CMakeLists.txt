cmake_minimum_required(VERSION 3.16)
project(pytorch_custom_op CXX CUDA)

set(CMAKE_CXX_STANDARD 17)

find_package(Torch REQUIRED)

add_library(custom_op SHARED src/custom_op.cpp)
target_link_libraries(custom_op "${TORCH_LIBRARIES}")
set_property(TARGET custom_op PROPERTY CXX_STANDARD 17)
