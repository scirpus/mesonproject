project('vecadd_test', 'cpp', version: '0.1')

vecadd_dep = subproject('vecadd').get_variable('vecadd_dep')
gtest_dep = dependency('gtest_main', fallback: ['gtest', 'gtest_main_dep'])

test_exe = executable('vecadd_test', 'test_vecadd.cpp',
  dependencies: [vecadd_dep, gtest_dep])

test('vecadd', test_exe, protocol: 'gtest')
