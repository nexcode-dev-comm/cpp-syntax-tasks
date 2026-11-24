// ============================================================
// 04 - Data Types | HARD
// ============================================================
// An `int` can only hold numbers up to about 2 147 483 647.
// 100000 * 100000 = 10 000 000 000 does NOT fit - it "overflows"
// and you get a wrong (garbage) result.
//
// TASK:
//   1. bigProduct(a, b): return a * b correctly as a long long,
//      even when the result does not fit in an int.
//      Hint: convert to long long BEFORE multiplying.
//
//   2. roundedDown(x): return x without its decimal part, as an int.
//        roundedDown(3.99) -> 3,   roundedDown(-2.5) -> -2
//
//   3. isWholeNumber(x): return true if the double x has no decimal part.
//        isWholeNumber(4.0) -> true,  isWholeNumber(4.5) -> false
//
// TEST:  ./run.sh 04-data-types/hard     (Windows: run.bat 04-data-types\hard)
// ============================================================
#include <iostream>

long long bigProduct(int a, int b) {
    // TODO
    return 0;
}

int roundedDown(double x) {
    // TODO
    return 0;
}

bool isWholeNumber(double x) {
    // TODO
    return false;
}
