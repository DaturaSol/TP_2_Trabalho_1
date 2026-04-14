// Copyright [2026] <Gabriel M.S.O.>
// include/roman.hpp
#pragma once

#include <cstddef>
#include <string>

// I wonder if i should include namespace, some people say it is bad to use
// it... I am not sure, i dont use c/c++ at all. I need some project to improve
// my skill here

/**
 * The name is self explanatory, sometimes too much documentation is not
 * welcomed. But at least you can see this documentation if you are using
 * clangd.
 */
static const std::size_t MAX_ROMAN_LENGHT = 30;
static const int MAX_ROMAN_VALUE = 3000;

/**
 * Converts a Roman numeral string to its Arabic equivalent (int).
 * @author Gabriel M.S.O.
 * Just like Java, or java is just like C, i am not sure...
 */
int romanToArabic(const std::string &roman);
