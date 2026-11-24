#include "check.h"
#include "task.cpp"

TEST("isPrime with primes") {
    CHECK_EQ(isPrime(2), true);
    CHECK_EQ(isPrime(3), true);
    CHECK_EQ(isPrime(13), true);
    CHECK_EQ(isPrime(97), true);
}
TEST("isPrime with non-primes") {
    CHECK_EQ(isPrime(1), false);
    CHECK_EQ(isPrime(0), false);
    CHECK_EQ(isPrime(-7), false);
    CHECK_EQ(isPrime(9), false);
    CHECK_EQ(isPrime(100), false);
}
TEST("nthPrime") {
    CHECK_EQ(nthPrime(1), 2);
    CHECK_EQ(nthPrime(5), 11);
    CHECK_EQ(nthPrime(100), 541);
}
TEST("printPrimesSkip") {
    CHECK_EQ(check::capture([] { printPrimesSkip(20); }), "2 5 7 11 17 19\n");
    CHECK_EQ(check::capture([] { printPrimesSkip(3); }), "2\n");
}
