#include "add.hpp"
#include <gtest/gtest.h>
#include <limits>

//Regular cases check
TEST(AddTest, AddsTwoPositiveNumbers) {
    EXPECT_EQ(add(2, 3), 5);
}

TEST(AddTest, AddsTwoNegativeNumbers) {
    EXPECT_EQ(add(-4, -6), -10);
}

TEST(AddTest, AddsPositiveAndNegative) {
    EXPECT_EQ(add(10, -3), 7);
    EXPECT_EQ(add(-10, 3), -7);   // one test can contain several checks
}

TEST(AddTest, AddingZeroChangesNothing) {
    EXPECT_EQ(add(42, 0), 42);
    EXPECT_EQ(add(0, 42), 42);
    EXPECT_EQ(add(0, 0), 0);
}

//boundaries checking
TEST(AddTest, WorksAtMaximumInt) {
    const int max = std::numeric_limits<int>::max();

    EXPECT_EQ(add(max, 0), max);
    EXPECT_EQ(add(max - 1, 1), max);
}

TEST(AddTest, WorksAtMinimumInt) {
    const int min = std::numeric_limits<int>::min();

    EXPECT_EQ(add(min, 0), min);
    EXPECT_EQ(add(min + 1, -1), min);
}

TEST(AddTest, MaxPlusMinIsMinusOne) {
    const int max = std::numeric_limits<int>::max();
    const int min = std::numeric_limits<int>::min();

    EXPECT_EQ(add(max, min), -1);
}