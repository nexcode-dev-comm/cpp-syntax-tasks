// ============================================================
// 19 - Functions & Parameters | HARD
// ============================================================
// TASK:
//   Write these functions yourself:
//
//   1. bool divide(int a, int b, int& quotient, int& remainder)
//      If b is 0 return false and don't touch quotient/remainder.
//      Otherwise store a / b and a % b and return true.
//
//   2. void fillArray(int arr[], int size, int start = 0, int step = 1)
//      Fill arr with start, start+step, start+2*step, ...
//        fillArray(a, 4)        -> {0, 1, 2, 3}
//        fillArray(a, 4, 10, 5) -> {10, 15, 20, 25}
//
//   3. int applyN(int x, int times, int (*f)(int))
//      Call the function f on x `times` times and return the result.
//      (f is a pointer to a function that takes an int and returns an
//      int - you can call it just like a normal function: f(x).)
//        applyN(1, 3, doubleIt) -> 8   where doubleIt(x) returns 2*x
//
//   Also write a FUNCTION DECLARATION (prototype) for applyN at the top
//   of the file and put the definition at the bottom - that's how
//   bigger programs are organised.
//
// TEST:  ./run.sh 19-functions/hard     (Windows: run.bat 19-functions\hard)
// ============================================================
#include <iostream>

// TODO
