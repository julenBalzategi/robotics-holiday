#include <gtest/gtest.h>
#include <Eigen/Core>

TEST(Sanity, EigenWorks) {
  const Eigen::Matrix3d I = Eigen::Matrix3d::Identity();
  EXPECT_NEAR(I.trace(), 3.0, 1e-12);
}
