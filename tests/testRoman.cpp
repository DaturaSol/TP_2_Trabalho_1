#include "gtest/gtest.h"
#include "roman.hpp"

TEST(RomanToArabic, AlgarismI) {
    EXPECT_EQ(romanToArabic("I"), 1);
}