// TODO: implement PyTorch custom op
#include <torch/extension.h>

torch::Tensor custom_forward(torch::Tensor input) {
    // TODO
    return input;
}

PYBIND11_MODULE(TORCH_EXTENSION_NAME, m) {
    m.def("forward", &custom_forward, "Custom forward");
}
