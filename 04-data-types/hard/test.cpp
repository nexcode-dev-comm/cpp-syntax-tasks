#include "check.h"
#include "task.cpp"

TEST("bigProduct with small numbers") { CHECK_EQ(bigProduct(6, 7), 42LL); }
TEST("bigProduct that overflows an int") {
    CHECK_EQ(bigProduct(100000, 100000), 10000000000LL);
    CHECK_EQ(bigProduct(2147483647, 2), 4294967294LL);
}
TEST("bigProduct with a negative") { CHECK_EQ(bigProduct(-300000, 300000), -90000000000LL); }
TEST("roundedDown drops the decimals") {
    CHECK_EQ(roundedDown(3.99), 3);
    CHECK_EQ(roundedDown(-2.5), -2);
    CHECK_EQ(roundedDown(7.0), 7);
}
TEST("isWholeNumber") {
    CHECK_EQ(isWholeNumber(4.0), true);
    CHECK_EQ(isWholeNumber(4.5), false);
    CHECK_EQ(isWholeNumber(-3.0), true);
    CHECK_EQ(isWholeNumber(0.1), false);
}
