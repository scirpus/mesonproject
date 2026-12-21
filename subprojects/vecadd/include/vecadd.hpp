#pragma once
#include <vector>

namespace vecadd {
// Element-wise sum, computed on the GPU. Throws on size mismatch or CUDA error.
std::vector<float> add(const std::vector<float>& a, const std::vector<float>& b);
}
