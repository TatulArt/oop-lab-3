#include <gtest/gtest.h>
#include "../include/rhombus.hpp"
#include "../include/pentagon.hpp"

TEST(FigureTest, RhombusArea) {
    Rhombus r({0, 0}, 5, 0);
    EXPECT_NEAR(static_cast<double>(r), 50.0, 1e-6);
}

TEST(FigureTest, PentagonArea) {
    Pentagon p({0, 0}, 5, 0);
    EXPECT_NEAR(static_cast<double>(p), 59.441, 1e-3);
}

TEST(FigureTest, Comparison) {
    Rhombus r1({0, 0}, 5, 0);
    Rhombus r2({0, 0}, 5, 0);
    EXPECT_TRUE(r1 == r2);
}

int main(int argc, char **argv) {
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}