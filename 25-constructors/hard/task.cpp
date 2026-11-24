// ============================================================
// 25 - Constructors | HARD
// ============================================================
// TASK:
//   Complete the class Fraction.
//   1. Fraction(num, den = 1): the constructor must always store the
//      fraction in its SIMPLEST form with a POSITIVE denominator:
//        Fraction(2, 4)   -> 1/2
//        Fraction(3, -6)  -> -1/2
//        Fraction(0, 5)   -> 0/1
//        Fraction(7)      -> 7/1
//      If den is 0, store 0/1.
//      Hint: write a helper  int gcd(int a, int b)  (greatest common
//      divisor - Euclid: gcd(a, b) = gcd(b, a % b), gcd(a, 0) = a).
//   2. add(other), multiply(other): return a NEW Fraction.
//        1/2 + 1/3 = 5/6,   2/3 * 3/4 = 1/2
//   3. toString(): "3/4", but whole numbers without "/1": "2", "-5", "0".
//   4. equals(other): true if both fractions have the same value.
//
// TEST:  ./run.sh 25-constructors/hard     (Windows: run.bat 25-constructors\hard)
// ============================================================
#include <iostream>
#include <string>

class Fraction {
public:
    int num;
    int den;

    Fraction(int n, int d = 1) {
        // TODO
        num = n;
        den = d;
    }

    Fraction add(Fraction other) {
        // TODO
        return *this;
    }

    Fraction multiply(Fraction other) {
        // TODO
        return *this;
    }

    std::string toString() {
        // TODO
        return "";
    }

    bool equals(Fraction other) {
        // TODO
        return false;
    }
};
