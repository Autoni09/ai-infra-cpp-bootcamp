# PyTorch Custom Op

PyTorch C++ 扩展的最小实验，注册自定义算子并绑定 AutoGrad。

## 解决什么问题
理解 PyTorch 庐层扩展机制，为日后开发推理优化算子打基础。

## 核心概念
- pybind11 绑定
- autograd::Function
- CUDA kernel (可选)
- setuptools / CMake 编译

## 编译
```bash
pip install .
# 或
mkdir build && cd build && cmake .. && make
```

## 运行
```bash
python test_custom_op.py
```

## 已知问题 / 后续优化
- [ ] 待实现
- [ ] CUDA 版本
