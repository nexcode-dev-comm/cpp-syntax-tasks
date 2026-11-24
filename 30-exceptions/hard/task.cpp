// ============================================================
// 30 - Exceptions | HARD
// ============================================================
// TASK:
//   1. parsePositive(s): turn a string of digits into an int, WITHOUT
//      using std::stoi - go character by character.
//        ""                    -> throw std::invalid_argument("empty")
//        any non-digit char    -> throw std::invalid_argument("not a number")
//        value > 1000000       -> throw std::out_of_range("too big")
//      (check "too big" while you build the number so it can't overflow)
//        parsePositive("123") -> 123
//
//   2. sumValid(items, n, errors): add up all items that parse
//      correctly. Skip the bad ones, but count them in `errors`.
//        {"10", "abc", "5", ""} -> returns 15, errors = 2
//
//   3. Write your OWN exception class  ValidationError  that inherits
//      from std::runtime_error and also stores the int `field` that
//      failed:
//          ValidationError(std::string message, int field)
//          int getField()
//      Then complete validateScores(scores, n): throw
//      ValidationError("score out of range", i) for the first index i
//      whose score is not 0..100.
//
// TEST:  ./run.sh 30-exceptions/hard     (Windows: run.bat 30-exceptions\hard)
// ============================================================
#include <iostream>
#include <stdexcept>
#include <string>

int parsePositive(const std::string& s) {
    // TODO
    return 0;
}

int sumValid(const std::string items[], int n, int& errors) {
    // TODO
    errors = -1;
    return 0;
}

class ValidationError : public std::runtime_error {
    // TODO: store the field number
public:
    ValidationError(std::string message, int field) : std::runtime_error(message) {
        // TODO
    }
    int getField() {
        // TODO
        return -1;
    }
};

void validateScores(const int scores[], int n) {
    // TODO
}
