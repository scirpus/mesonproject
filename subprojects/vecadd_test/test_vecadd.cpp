#include <gtest/gtest.h>

#include <stdexcept>
#include <vector>

#include "vecadd.hpp"

TEST(VecAdd, AddsElementwise) {
  EXPECT_EQ(vecadd::add({1, 2, 3}, {10, 20, 30}), (std::vector<float>{11, 22, 33}));
}

TEST(VecAdd, HandlesPartialLastBlock) {
  const std::vector<float> a(1000, 1.5f), b(1000, 2.0f);
  EXPECT_EQ(vecadd::add(a, b), std::vector<float>(1000, 3.5f));
}

TEST(VecAdd, HandlesEmpty) { EXPECT_TRUE(vecadd::add({}, {}).empty()); }

TEST(VecAdd, RejectsSizeMismatch) {
  EXPECT_THROW(vecadd::add({1}, {1, 2}), std::invalid_argument);
}
