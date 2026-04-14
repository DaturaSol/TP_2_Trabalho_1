// Copyright [2026] <Gabriel M.S.O.>
// src/roman.cpp
#include "roman.hpp"
#include <cctype>
#include <stdexcept>
#include <string>
#include <unordered_map>

/**
 * Helper function,
 * not in header, since it is only supposed to be used here
 * much like a private function in java or python.
 * We can get a translator map by accessing this site:
 * <https://www.numere-romane.ro/rule1-roman-numerals-set-of-basic-symbols.php?lang=en>
 * Thank god you didnt ask for anything greater than 3000...
 */
static int charToValue(char c) {
  static const std::unordered_map<char, int> romanMap = {
      {'I', 1},   {'V', 5},   {'X', 10},  {'L', 50},
      {'C', 100}, {'D', 500}, {'M', 1000}};
  char up = static_cast<char>(std::toupper(static_cast<unsigned char>(c)));
  return romanMap.at(up);
}

int romanToArabic(const std::string &roman) {
  if (roman.length() > MAX_ROMAN_LENGHT) {
    return -1;
  }
  if (roman.empty()) {
    return 0;
  }
  int total = 0;
  int lastValue = 0;
  for (int i = static_cast<int>(roman.length()) - 1; i >= 0; i--) {
    try {
      int currentValue = charToValue(roman[i]);
      if (currentValue < lastValue) {
        total -= currentValue;
      } else {
        total += currentValue;
      }
      lastValue = currentValue;
    } catch (const std::out_of_range &e) {
      // In case some value isnt in our dictionary
      return -1;
    }
  }
  if (total > MAX_ROMAN_VALUE || total <= 0) {
    return -1;
  }
  return total;
}
