// Copyright [2026] <Gabriel M.S.O.>
// src/roman.cpp
/*
 * Second attemp to make a proper Roman to Arabic convertor i will be following
 * this set of rules for the translation.
 * All rules mentioned into this project will be in the followed link bellow.
 * link:
 * <https://www.numere-romane.ro/rule1-roman-numerals-set-of-basic-symbols.php?lang=en>
 */
#include "roman/roman.hpp"

#include <cctype>
#include <cstddef>
#include <stdexcept>
#include <string>
#include <unordered_map>

// Helpers
/**
 * trim function just to make thing allround
 */
static std::string trim(const std::string &s) {
  // All types of possible whitespaces
  const char *whitespace = " \t\n\r\f\v";
  const size_t first = s.find_first_not_of(whitespace);
  if (first == std::string::npos) {
    return "";
  }
  const size_t last = s.find_last_not_of(whitespace);
  return s.substr(first, last - first + 1);
}

static void makeUpper(std::string &s) {
  for (char &c : s) {
    c = static_cast<char>(std::toupper(static_cast<unsigned char>(c)));
  }
}

// Rule I
static const std::unordered_map<char, int> kRomanValues = {
    {'I', 1},   {'V', 5},   {'X', 10},  {'L', 50},
    {'C', 100}, {'D', 500}, {'M', 1000}};

static int getRomanValue(char c) {
  std::unordered_map<char, int>::const_iterator it = kRomanValues.find(c);
  if (it != kRomanValues.end()) {
    return it->second;
  }
  return -1;
}

static bool isRuleOneConformant(const std::string &s) {
  if (s.empty()) {
    return false;
  }
  for (char c : s) {
    if (getRomanValue(c) == -1) {
      return false;
    }
  }
  return true;
}

// Rule II.
/**
 * Checks if for a given string {'V', 'L', 'D'} apper only once
 * and {'I', 'X', 'C', 'M'} donst apper more than 3 times in a row
 */
static bool isRuleTwoConformant(const std::string &s) {
  for (char once : {'V', 'L', 'D'}) {
    int count = 0;
    for (char c : s) {
      if (c == once) {
        ++count;
      }
      if (count > 1) {
        return false;
      }
    }
  }
  int stringLenght = static_cast<int>(s.length());
  for (char thrice : {'I', 'X', 'C', 'M'}) {
    int count = 0;
    for (int i = 0; i < stringLenght; ++i) {
      if (s[i] == thrice) {
        ++count;
        if (count > 3) return false;
      } else {
        count = 0;
      }
    }
  }
  return true;
}

// Rule III.
static bool isAllowedSubtractive(char lesser, char larger) {
  switch (lesser) {
    case 'I': {
      return larger == 'V' || larger == 'X';
    }
    case 'X': {
      return larger == 'L' || larger == 'C';
    }
    case 'C': {
      return larger == 'D' || larger == 'M';
    }
    default: {
      return false;
    }
  }
}

// Rule IV.
/**
 * Substrative pair is only allowed if the additive form would require repeating
 * the lesser symbol more than 3 times in a row.
 */
static bool isSubtractiveNecessary(char lesser, char larger) {
  const int lesserVal = getRomanValue(lesser);
  const int largerVal = getRomanValue(larger);
  const int difference = largerVal - lesserVal;
  // If the difference is not larger than 3 times the lesser value,
  // additive notation works fine, subtraction is not necessary.
  return difference > 3 * lesserVal;
}

/**
 * No additive symbols of the same value may procede a subtrative pair
 */
static bool isRuleFourComplient(int past, int curr) { return past != curr; }

// Function
int romanToArabic(const std::string &input) {
  // Clear whitespaces
  std::string roman = trim(input);
  // Empty string or surpass the max allowed lenght
  if (roman.length() > MAX_ROMAN_LENGHT) {
    return -1;
  }
  // Uppercase all characters
  makeUpper(roman);

  // Rule I
  if (!isRuleOneConformant(roman)) {
    return -1;
  }

  // Rule II
  if (!isRuleTwoConformant(roman)) {
    return -1;
  }

  // Rule III and IV
  int stringLenght = static_cast<int>(roman.length());
  int result = 0;
  int lastVal = MAX_ROMAN_VALUE + 1;
  int lastLesser = 0;
  for (int i = 0; i < stringLenght; i++) {
    int past = (i > 0) ? getRomanValue(roman[i - 1]) : 0;
    int curr = getRomanValue(roman[i]);
    int next = (i + 1 < stringLenght) ? getRomanValue(roman[i + 1]) : 0;
    // Rule III: Substractive Notation
    if (curr < next) {
      char lesser = roman[i];
      char larger = roman[i + 1];
      if (!isAllowedSubtractive(lesser, larger)) {
        return -1;
      }
      if (!isSubtractiveNecessary(lesser, larger)) {
        return -1;
      }
      if (!isRuleFourComplient(past, curr)) {
        return -1;
      }
      const int pairVal = next - curr;
      // Pair value must be in crescent order
      if (pairVal > lastVal) {
        return -1;
      }
      // Also cannot reuse a pair
      if (curr == lastLesser) {
        return -1;
      }
      lastVal = pairVal;
      lastLesser = curr;
      result += pairVal;
      ++i;  // Skip the next
    }
    // Rule IV: Additive Notation
    else {
      // Value must be in crescent order
      if (curr > lastVal) {
        return -1;
      }
      // We cannot add right away a previous subtracted value
      if (curr == lastLesser) {
        return -1;
      }
      lastLesser = 0;
      lastVal = curr;
      result += curr;
    }
  }
  // Check range
  if (result < 1 || result > MAX_ROMAN_VALUE) {
    return -1;
  }

  return result;
}
