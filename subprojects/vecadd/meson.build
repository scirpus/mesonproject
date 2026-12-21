project('vecadd', 'cpp', 'cuda', version: '0.1')

# Finds NVIDIA's installer layout (/usr/local/cuda or CUDA_PATH) first,
# then falls back to the distro package, which puts cudart in the system paths.
cuda_dep = dependency('cuda', modules: [], required: false)
if not cuda_dep.found()
  cuda_dep = meson.get_compiler('cpp').find_library('cudart')
endif
inc = include_directories('include')

vecadd_lib = static_library('vecadd',
  'src/vecadd.cpp', 'src/add.cu',
  include_directories: inc,
  dependencies: cuda_dep)

vecadd_dep = declare_dependency(
  link_with: vecadd_lib,
  include_directories: inc,
  dependencies: cuda_dep)
