#include <gtest/gtest.h>
#include "can_frame.hpp"

TEST(CanFrameTest, DefaultFrameIsValidAndEmpty) {
    can::CanFrame frame;

    EXPECT_TRUE(can::is_valid(frame));
    EXPECT_EQ(frame.id, 0u);
    EXPECT_EQ(frame.length, 0u);


    for (auto byte : frame.data) {
        EXPECT_EQ(byte, 0u);
    }
}