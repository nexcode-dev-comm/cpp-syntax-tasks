// ============================================================
// 29 - Templates | EASY
// ============================================================
// A template lets one function work with ANY type:
//     template <typename T>
//     T add(T a, T b) { return a + b; }
//     add(1, 2);  add(1.5, 2.5);  add(std::string("a"), std::string("b"));
//
// TASK:
//   Write these function templates yourself:
//   1. maxOf(a, b)        -> the bigger value
//   2. minOf(a, b)        -> the smaller value
//   3. swapValues(a, b)   -> swap two variables of any type (references!)
//
// TEST:  ./run.sh 29-templates/easy     (Windows: run.bat 29-templates\easy)
// ============================================================
#include <iostream>
#include <string>

// TODO
