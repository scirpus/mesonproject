#pragma once
#include <cstddef>
#include <cuda_runtime.h>

namespace vecadd::detail {
cudaError_t add_on_gpu(const float* a, const float* b, float* out, std::size_t n);
}
