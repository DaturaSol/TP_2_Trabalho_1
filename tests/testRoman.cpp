// Copyright [2026] <Gabriel M.S.O.>
// tests/testRoman.cpp
#include "roman.hpp"
#include "gtest/gtest.h"

/*
 * There are a few rules when writing roman numerals, you can be torture by
 * visiting:
 * <https://www.numere-romane.ro/reguli_scriere_cifre_numere_romane.php?lang=en>
 */
TEST(RomanToArabic, BasicIMatch) { EXPECT_EQ(romanToArabic("I"), 1); }
TEST(RomanToArabic, EmptyString) { EXPECT_EQ(romanToArabic(""), -1); }
TEST(RomanToArabic, InvalidChar) { EXPECT_EQ(romanToArabic("IA"), -1); }
/*
 * These symbols: I (1), X (10), C (100), M (1,000), (X) (10,000), (C) (100,000)
 * and (M) (1,000,000) may occur no more than three times in a row in any
 * number. These symbols: V (5), L (50), D (500), (V) (5,000), (L) (50,000), (D)
 * (500,000) may occur only once in any number.
 */
TEST(RomanToArabic, RepetitionI) { EXPECT_EQ(romanToArabic("IIII"), -1); }
TEST(RomanToArabic, RepetitionV) { EXPECT_EQ(romanToArabic("VV"), -1); }
/*
 * A numeral of a lesser value placed in front (next to the left) of a larger
 * value numeral is subtracted from the larger one. This group of two numerals
 * is called a group in subtractive notation. Except for symbol I (1), any other
 * symbol may be used in a subtractive notation group as the larger value
 * numeral. But only these symbols are allowed to be used in subtractive
 * notation as numerals of lesser value: I (1), X (10), C (100), M (1,000), (X)
 * (10,000), (C) (100,000), (M) (1,000,000). Numerals V (5), L (50), D (500),
 * (V) (5,000), (L) (50,000), (D) (500,000) are NOT allowed to be used as
 * numerals of lesser value in subtractive notation groups of Roman numerals.
 */
TEST(RomanToArabic, SubtractiveIC) { EXPECT_EQ(romanToArabic("IC"), -1); }
TEST(RomanToArabic, SubtractiveXCIX) { EXPECT_EQ(romanToArabic("XCIX"), 99); }
TEST(RomanToArabic, SubtractiveVC) { EXPECT_EQ(romanToArabic("VC"), -1); }
TEST(RomanToArabic, SubtractiveXCV) { EXPECT_EQ(romanToArabic("XCV"), 95); }
/*
 * A numeral placed immediately after another one of a larger or equal value
 * (next to the right of it), is added to the latter. This is called additive
 * notation. The fourth rule takes precedence over the third rule, that of the
 * subtractive notation, when writing Roman numerals. Only if a number can no
 * longer be constructed using the additive notation, taking into account rule
 * no. 2, that of the repetition (the symbols may not be repeated more than
 * three times in a row), only then the subtractive notation is applied.
 */
TEST(RomanToArabic, AdditiveIIX) { EXPECT_EQ(romanToArabic("IIX"), -1); }
TEST(RomanToArabic, AdditiveVIII) { EXPECT_EQ(romanToArabic("VIII"), 8); }