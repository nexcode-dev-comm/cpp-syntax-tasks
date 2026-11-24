// ============================================================
// 20 - Function Overloading | MEDIUM
// ============================================================
// TASK:
//   Write four overloads of  std::string describe(...)  :
//     describe(int x)          -> "int: 5"
//     describe(char c)         -> "char: a"
//     describe(bool b)         -> "bool: true"  /  "bool: false"
//     describe(std::string s)  -> "string: hello"
//
//   C++ picks the right one from the type of the argument:
//     describe(5)   describe('a')   describe(true)   describe(std::string("hi"))
//
//   Bonus question (not tested): what does describe("hi") call, and why?
//
// TEST:  ./run.sh 20-function-overloading/medium
//        (Windows: run.bat 20-function-overloading\medium)
// ============================================================
#include <iostream>
#include <string>

// TODO
