#include "vecadd.hpp"

#include <stdexcept>

#include "add_cuda.hpp"

namespace vecadd {

std::vector<float> add(const std::vector<float>& a, const std::vector<float>& b) {
  if (a.size() != b.size()) throw std::invalid_argument("size mismatch");
  std::vector<float> out(a.size());
  if (a.empty()) return out;

  const cudaError_t err = detail::add_on_gpu(a.data(), b.data(), out.data(), a.size());
  if (err != cudaSuccess) throw std::runtime_error(cudaGetErrorString(err));
  return out;
}

}  // namespace vecadd
