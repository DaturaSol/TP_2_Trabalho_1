// Copyright [2026] <Gabriel M.S.O.>
// tests/testRoman.cpp
#include "gtest/gtest.h"
#include "roman/roman.hpp"

/*
 * There are a few rules when writing roman numerals, you can be torture by
 * visiting:
 * <https://www.numere-romane.ro/reguli_scriere_cifre_numere_romane.php?lang=en>
 */

// Rule I:
// Counter Examples:
TEST(RomanToArabic, Rule_I_Empty) { EXPECT_EQ(romanToArabic(""), -1); }
TEST(RomanToArabic, Rule_I_IA) { EXPECT_EQ(romanToArabic("IA"), -1); }

// Rule II (Repetition):
// Counter Examples:
TEST(RomanToArabic, Rule_II_IIII) { EXPECT_EQ(romanToArabic("IIII"), -1); }
TEST(RomanToArabic, Rule_II_VV) { EXPECT_EQ(romanToArabic("VV"), -1); }
TEST(RomanToArabic, Rule_II_XXXX) { EXPECT_EQ(romanToArabic("XXXX"), -1); }
TEST(RomanToArabic, Rule_II_LL) { EXPECT_EQ(romanToArabic("LL"), -1); }
TEST(RomanToArabic, Rule_II_CCCC) { EXPECT_EQ(romanToArabic("CCCC"), -1); }
TEST(RomanToArabic, Rule_II_DD) { EXPECT_EQ(romanToArabic("DD"), -1); }
TEST(RomanToArabic, Rule_II_MMMM) { EXPECT_EQ(romanToArabic("MMMM"), -1); }

// Rule III (Subtractive):
// Counter Examples:
TEST(RomanToArabic, Rule_III_IC) { EXPECT_EQ(romanToArabic("IC"), -1); }
TEST(RomanToArabic, Rule_III_VC) { EXPECT_EQ(romanToArabic("VC"), -1); }
TEST(RomanToArabic, Rule_III_IL) { EXPECT_EQ(romanToArabic("IL"), -1); }
TEST(RomanToArabic, Rule_III_ID) { EXPECT_EQ(romanToArabic("ID"), -1); }
TEST(RomanToArabic, Rule_III_IM) { EXPECT_EQ(romanToArabic("IM"), -1); }
TEST(RomanToArabic, Rule_III_VX) { EXPECT_EQ(romanToArabic("VX"), -1); }
TEST(RomanToArabic, Rule_III_VL) { EXPECT_EQ(romanToArabic("VL"), -1); }
TEST(RomanToArabic, Rule_III_VD) { EXPECT_EQ(romanToArabic("VD"), -1); }
TEST(RomanToArabic, Rule_III_VM) { EXPECT_EQ(romanToArabic("VM"), -1); }
TEST(RomanToArabic, Rule_III_XD) { EXPECT_EQ(romanToArabic("XD"), -1); }
TEST(RomanToArabic, Rule_III_XM) { EXPECT_EQ(romanToArabic("XM"), -1); }
TEST(RomanToArabic, Rule_III_LC) { EXPECT_EQ(romanToArabic("LC"), -1); }
TEST(RomanToArabic, Rule_III_LD) { EXPECT_EQ(romanToArabic("LD"), -1); }
TEST(RomanToArabic, Rule_III_LM) { EXPECT_EQ(romanToArabic("LM"), -1); }
TEST(RomanToArabic, Rule_III_DM) { EXPECT_EQ(romanToArabic("DM"), -1); }
// Examples:
TEST(RomanToArabic, Rule_III_IV) { EXPECT_EQ(romanToArabic("IV"), 4); }
TEST(RomanToArabic, Rule_III_IX) { EXPECT_EQ(romanToArabic("IX"), 9); }
TEST(RomanToArabic, Rule_III_XL) { EXPECT_EQ(romanToArabic("XL"), 40); }
TEST(RomanToArabic, Rule_III_XC) { EXPECT_EQ(romanToArabic("XC"), 90); }
TEST(RomanToArabic, Rule_III_CD) { EXPECT_EQ(romanToArabic("CD"), 400); }
TEST(RomanToArabic, Rule_III_CM) { EXPECT_EQ(romanToArabic("CM"), 900); }
TEST(RomanToArabic, Rule_III_XCIX) { EXPECT_EQ(romanToArabic("XCIX"), 99); }

// Rule IV (Additive):
// Counter Examples:
TEST(RomanToArabic, Rule_IV_IIX) { EXPECT_EQ(romanToArabic("IIX"), -1); }
TEST(RomanToArabic, Rule_IV_IIV) { EXPECT_EQ(romanToArabic("IIV"), -1); }
TEST(RomanToArabic, Rule_IV_XXL) { EXPECT_EQ(romanToArabic("XXL"), -1); }
TEST(RomanToArabic, Rule_IV_XXC) { EXPECT_EQ(romanToArabic("XXC"), -1); }
TEST(RomanToArabic, Rule_IV_CCD) { EXPECT_EQ(romanToArabic("CCD"), -1); }
TEST(RomanToArabic, Rule_IV_CCM) { EXPECT_EQ(romanToArabic("CCM"), -1); }
// Examples:
TEST(RomanToArabic, Rule_IV_I) { EXPECT_EQ(romanToArabic("I"), 1); }
TEST(RomanToArabic, Rule_IV_V) { EXPECT_EQ(romanToArabic("V"), 5); }
TEST(RomanToArabic, Rule_IV_X) { EXPECT_EQ(romanToArabic("X"), 10); }
TEST(RomanToArabic, Rule_IV_L) { EXPECT_EQ(romanToArabic("L"), 50); }
TEST(RomanToArabic, Rule_IV_C) { EXPECT_EQ(romanToArabic("C"), 100); }
TEST(RomanToArabic, Rule_IV_D) { EXPECT_EQ(romanToArabic("D"), 500); }
TEST(RomanToArabic, Rule_IV_M) { EXPECT_EQ(romanToArabic("M"), 1000); }
TEST(RomanToArabic, Rule_IV_III) { EXPECT_EQ(romanToArabic("III"), 3); }
TEST(RomanToArabic, Rule_IV_XXX) { EXPECT_EQ(romanToArabic("XXX"), 30); }
TEST(RomanToArabic, Rule_IV_CCC) { EXPECT_EQ(romanToArabic("CCC"), 300); }
TEST(RomanToArabic, Rule_IV_MMM) { EXPECT_EQ(romanToArabic("MMM"), 3000); }
TEST(RomanToArabic, Rule_IV_VIII) { EXPECT_EQ(romanToArabic("VIII"), 8); }
TEST(RomanToArabic, Rule_IV_LXXX) { EXPECT_EQ(romanToArabic("LXXX"), 80); }
TEST(RomanToArabic, Rule_IV_DCCC) { EXPECT_EQ(romanToArabic("DCCC"), 800); }

// Additive + Subtractive combinations
TEST(RomanToArabic, XIV) { EXPECT_EQ(romanToArabic("XIV"), 14); }
TEST(RomanToArabic, XIX) { EXPECT_EQ(romanToArabic("XIX"), 19); }
TEST(RomanToArabic, XLIV) { EXPECT_EQ(romanToArabic("XLIV"), 44); }
TEST(RomanToArabic, XLIX) { EXPECT_EQ(romanToArabic("XLIX"), 49); }
TEST(RomanToArabic, XCIX) { EXPECT_EQ(romanToArabic("XCIX"), 99); }
TEST(RomanToArabic, CDXLIV) { EXPECT_EQ(romanToArabic("CDXLIV"), 444); }
TEST(RomanToArabic, CDXLIX) { EXPECT_EQ(romanToArabic("CDXLIX"), 449); }
TEST(RomanToArabic, CMXCIX) { EXPECT_EQ(romanToArabic("CMXCIX"), 999); }
TEST(RomanToArabic, MCMXCIX) { EXPECT_EQ(romanToArabic("MCMXCIX"), 1999); }
TEST(RomanToArabic, MMCMXCIX) { EXPECT_EQ(romanToArabic("MMCMXCIX"), 2999); }
TEST(RomanToArabic, MCMLIV) { EXPECT_EQ(romanToArabic("MCMLIV"), 1954); }
TEST(RomanToArabic, MCMXC) { EXPECT_EQ(romanToArabic("MCMXC"), 1990); }
TEST(RomanToArabic, MMXXVI) { EXPECT_EQ(romanToArabic("MMXXVI"), 2026); }

// Counter Examples - invalid mixtures
TEST(RomanToArabic, Mix_IXC) {
  EXPECT_EQ(romanToArabic("IXC"), -1);
}  // IX is valid but then C makes it non-canonical
TEST(RomanToArabic, Mix_XCX) {
  EXPECT_EQ(romanToArabic("XCX"), -1);
}  // subtractive followed by same lesser symbol
TEST(RomanToArabic, Mix_CMM) {
  EXPECT_EQ(romanToArabic("CMM"), -1);
}  // subtractive followed by same larger symbol
TEST(RomanToArabic, Mix_XCXC) {
  EXPECT_EQ(romanToArabic("XCXC"), -1);
}  // subtractive pair repeated
TEST(RomanToArabic, Mix_CMCD) {
  EXPECT_EQ(romanToArabic("CMCD"), -1);
}  // two subtractive pairs, descending broken
TEST(RomanToArabic, Mix_MCMC) {
  EXPECT_EQ(romanToArabic("MCMC"), -1);
}  // CM followed by C breaks canonical order
TEST(RomanToArabic, Mix_IXI) {
  EXPECT_EQ(romanToArabic("IXI"), -1);
}  // additive after subtractive same symbol
TEST(RomanToArabic, Mix_IVI) {
  EXPECT_EQ(romanToArabic("IVI"), -1);
}  // additive after subtractive same symbol
TEST(RomanToArabic, Mix_VIV) {
  EXPECT_EQ(romanToArabic("VIV"), -1);
}  // IV preceded by V
TEST(RomanToArabic, Mix_LXL) {
  EXPECT_EQ(romanToArabic("LXL"), -1);
}  // XL preceded by L

// Whitespace handling
TEST(RomanToArabic, Mix_Whitespace_Leading) {
  EXPECT_EQ(romanToArabic("   XIV"), 14);
}
TEST(RomanToArabic, Mix_Whitespace_Trailing) {
  EXPECT_EQ(romanToArabic("XIV   "), 14);
}
TEST(RomanToArabic, Mix_Whitespace_Both) {
  EXPECT_EQ(romanToArabic("  XIV  "), 14);
}
TEST(RomanToArabic, Mix_Whitespace_Only) {
  EXPECT_EQ(romanToArabic("   "), -1);
}

// Case insensitivity
TEST(RomanToArabic, Mix_Lowercase) { EXPECT_EQ(romanToArabic("xiv"), 14); }
TEST(RomanToArabic, Mix_MixedCase) { EXPECT_EQ(romanToArabic("xIv"), 14); }
TEST(RomanToArabic, Mix_LowerMCMXCIX) {
  EXPECT_EQ(romanToArabic("mcmxcix"), 1999);
}
