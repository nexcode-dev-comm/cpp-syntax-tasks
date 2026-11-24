// ============================================================
// 19 - Functions & Parameters | MEDIUM
// ============================================================
// TASK:
//   Write these functions yourself (only the descriptions are given):
//
//   1. std::string repeat(std::string s, int times, std::string separator = "")
//      Return s repeated `times` times, with separator between copies.
//        repeat("ab", 3)        -> "ababab"
//        repeat("ab", 3, "-")   -> "ab-ab-ab"
//        repeat("x", 0)         -> ""
//
//   2. double price(double amount, double taxPercent = 20, double discount = 0)
//      Return (amount - discount) plus taxPercent % tax on top.
//        price(100)          -> 120
//        price(100, 10)      -> 110
//        price(100, 10, 50)  -> 55
//
//   3. bool isBetween(int x, int low, int high)
//      true if low <= x <= high.
//
// TEST:  ./run.sh 19-functions/medium     (Windows: run.bat 19-functions\medium)
// ============================================================
#include <iostream>
#include <string>

// TODO: write repeat, price and isBetween
