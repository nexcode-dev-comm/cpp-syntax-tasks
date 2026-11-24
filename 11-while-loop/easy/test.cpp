#include "check.h"
#include "task.cpp"

TEST("sumUpTo") {
    CHECK_EQ(sumUpTo(5), 15);
    CHECK_EQ(sumUpTo(1), 1);
    CHECK_EQ(sumUpTo(100), 5050);
}
TEST("sumUpTo with n < 1") {
    CHECK_EQ(sumUpTo(0), 0);
    CHECK_EQ(sumUpTo(-5), 0);
}
TEST("printCountdown from 3") {
    CHECK_EQ(check::capture([] { printCountdown(3); }), "3\n2\n1\nLiftoff!\n");
}
TEST("printCountdown from 1") {
    CHECK_EQ(check::capture([] { printCountdown(1); }), "1\nLiftoff!\n");
}
