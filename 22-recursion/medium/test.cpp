#include "check.h"
#include "task.cpp"

TEST("power") {
    CHECK_EQ(power(2, 10), 1024LL);
    CHECK_EQ(power(5, 0), 1LL);
    CHECK_EQ(power(3, 3), 27LL);
    CHECK_EQ(power(-2, 3), -8LL);
}
TEST("fib") {
    CHECK_EQ(fib(0), 0);
    CHECK_EQ(fib(1), 1);
    CHECK_EQ(fib(2), 1);
    CHECK_EQ(fib(10), 55);
    CHECK_EQ(fib(20), 6765);
}
TEST("digitSum") {
    CHECK_EQ(digitSum(1234), 10);
    CHECK_EQ(digitSum(0), 0);
    CHECK_EQ(digitSum(9999), 36);
}
TEST("reverseString") {
    CHECK_EQ(reverseString("abc"), "cba");
    CHECK_EQ(reverseString("racecar"), "racecar");
    CHECK_EQ(reverseString(""), "");
}
