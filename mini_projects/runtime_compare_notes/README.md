# Runtime Compare Notes

对比 PyTorch / ONNX Runtime / TensorRT 推理性能。

## 解决什么问题
建立对不同推理 runtime 的性能直觉。

## 测试方法
- 同一模型（如 ResNet18）
- 同一硬件
- 对比 latency / throughput

## 结果

| Runtime | Batch=1 (ms) | Batch=8 (ms) | Throughput (qps) |
|---------|-------------|-------------|-----------------|
| PyTorch eager | - | - | - |
| ONNX Runtime | - | - | - |
| TensorRT FP16 | - | - | - |

## 结论
- 
