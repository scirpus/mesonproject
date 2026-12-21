project('cuda_sum', 'cpp', 'cuda',
  version: '0.1',
  meson_version: '>=1.1',
  default_options: ['cpp_std=c++17', 'cuda_std=c++17', 'warning_level=2'])
if get_option('debug')
  add_global_arguments('-G', language: 'cuda')
endif
add_global_arguments('-Wno-deprecated-gpu-targets', language: 'cuda')
add_global_link_arguments('-Wno-deprecated-gpu-targets', language: 'cuda')

subproject('vecadd')
subproject('vecadd_test')
