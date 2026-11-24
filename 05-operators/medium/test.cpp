#include "check.h"
#include "task.cpp"

TEST("divisible by 4 is a leap year") {
    CHECK_EQ(isLeapYear(2024), true);
    CHECK_EQ(isLeapYear(1996), true);
}
TEST("not divisible by 4 is not a leap year") {
    CHECK_EQ(isLeapYear(2023), false);
    CHECK_EQ(isLeapYear(2019), false);
}
TEST("divisible by 100 is not a leap year") {
    CHECK_EQ(isLeapYear(1900), false);
    CHECK_EQ(isLeapYear(2100), false);
}
TEST("divisible by 400 is a leap year") {
    CHECK_EQ(isLeapYear(2000), true);
    CHECK_EQ(isLeapYear(1600), true);
}
