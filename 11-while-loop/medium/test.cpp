#include "check.h"
#include "task.cpp"

TEST("countDigits") {
    CHECK_EQ(countDigits(12345), 5);
    CHECK_EQ(countDigits(7), 1);
    CHECK_EQ(countDigits(1000000), 7);
}
TEST("countDigits of zero") { CHECK_EQ(countDigits(0), 1); }
TEST("countDigits of a negative number") { CHECK_EQ(countDigits(-987), 3); }
TEST("reverseNumber") {
    CHECK_EQ(reverseNumber(1234), 4321);
    CHECK_EQ(reverseNumber(5), 5);
    CHECK_EQ(reverseNumber(1200), 21);
}
