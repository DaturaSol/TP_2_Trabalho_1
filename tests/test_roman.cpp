#include "gtest/gtest.h"
#include "roman.hpp"

TEST(RomanToArabic, AlgarismI) {
    EXPECT_EQ(roman_to_arabic("I"), 1);
}