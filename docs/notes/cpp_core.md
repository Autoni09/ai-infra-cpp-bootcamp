# C++ 核心笔记

## 参考资料
- [PyTorch C++ API 文档首页](https://pytorch.org/cppdocs/) — 建立"C++ 工程长什么样"的感觉
- [PyTorch extension-cpp 示例仓库](https://github.com/pytorch/extension-cpp)
- [PyTorch Custom Operators landing page](https://pytorch.org/tutorials/advanced/custom_ops.html)

## RAII 与资源管理
- 

## Move Semantics
- 

## STL 容器选择
- 

## 智能指针
- 

## AI Infra 映射
- Move semantics -> 减少大对象拷贝 (tensor transfer)
- unique_ptr -> exclusive buffer ownership
- shared_ptr -> reference-counted tensor
