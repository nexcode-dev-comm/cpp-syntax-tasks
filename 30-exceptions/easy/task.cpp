// ============================================================
// 30 - Exceptions | EASY
// ============================================================
//     throw std::runtime_error("message");   // signal an error
//     try { ... } catch (const std::exception& e) { e.what(); }
//
// TASK:
//   1. safeDivide(a, b): return a / b, but if b is 0 THROW a
//      std::runtime_error with the message "Division by zero".
//   2. divideOrZero(a, b): call safeDivide inside try/catch. If it
//      throws, return 0 instead.
//
// TEST:  ./run.sh 30-exceptions/easy     (Windows: run.bat 30-exceptions\easy)
// ============================================================
#include <iostream>
#include <stdexcept>

int safeDivide(int a, int b) {
    // TODO
    return 0;
}

int divideOrZero(int a, int b) {
    // TODO
    return -1;
}
