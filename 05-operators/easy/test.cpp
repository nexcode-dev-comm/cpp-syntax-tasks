#include "check.h"
#include "task.cpp"

TEST("lastDigit") {
    CHECK_EQ(lastDigit(1234), 4);
    CHECK_EQ(lastDigit(7), 7);
    CHECK_EQ(lastDigit(50), 0);
}
TEST("isEven with even numbers") {
    CHECK_EQ(isEven(10), true);
    CHECK_EQ(isEven(0), true);
    CHECK_EQ(isEven(-4), true);
}
TEST("isEven with odd numbers") {
    CHECK_EQ(isEven(7), false);
    CHECK_EQ(isEven(-3), false);
}
TEST("incrementTwice") {
    CHECK_EQ(incrementTwice(5), 7);
    CHECK_EQ(incrementTwice(-2), 0);
}
