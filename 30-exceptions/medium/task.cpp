// ============================================================
// 30 - Exceptions | MEDIUM
// ============================================================
// TASK:
//   1. checkAge(age): return age if it is valid (0..150).
//        age < 0    -> throw std::invalid_argument("Age cannot be negative")
//        age > 150  -> throw std::out_of_range("Age is too high")
//
//   2. describeAge(age): call checkAge and catch the errors:
//        valid             -> "OK: <age>"
//        invalid_argument  -> "Invalid: <message>"
//        out_of_range      -> "Out of range: <message>"
//      e.g. describeAge(-1) -> "Invalid: Age cannot be negative"
//
//   3. withdraw(balance, amount): return the new balance.
//        amount <= 0       -> throw std::invalid_argument("Amount must be positive")
//        amount > balance  -> throw std::runtime_error("Insufficient funds")
//
// TEST:  ./run.sh 30-exceptions/medium     (Windows: run.bat 30-exceptions\medium)
// ============================================================
#include <iostream>
#include <stdexcept>
#include <string>

int checkAge(int age) {
    // TODO
    return -1;
}

std::string describeAge(int age) {
    // TODO
    return "";
}

double withdraw(double balance, double amount) {
    // TODO
    return balance;
}
