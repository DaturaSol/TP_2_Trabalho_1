#include "roman.hpp"
#include "gtest/gtest.h"

TEST(RomanToArabic, I) { EXPECT_EQ(romanToArabic("I"), 1); }
TEST(RomanToArabic, CLII) { EXPECT_EQ(romanToArabic("CLII"), 152); }
TEST(RomanToArabic, CXCIX) { EXPECT_EQ(romanToArabic("CXCIX"), 199); }
TEST(RomanToArabic, ABC) { EXPECT_EQ(romanToArabic("ABC"), -1); }
TEST(RomanToArabic, CXCLX) { EXPECT_EQ(romanToArabic("CXCLX"), -1); }