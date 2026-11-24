#include "check.h"
#include "task.cpp"

TEST("7 and 3") {
    CHECK_EQ(check::capture(calculator, "7 3\n"), "7 + 3 = 10\n7 - 3 = 4\n7 * 3 = 21\n");
}
TEST("numbers on separate lines") {
    CHECK_EQ(check::capture(calculator, "2\n5\n"), "2 + 5 = 7\n2 - 5 = -3\n2 * 5 = 10\n");
}
TEST("negative numbers") {
    CHECK_EQ(check::capture(calculator, "-4 -6\n"),
             "-4 + -6 = -10\n-4 - -6 = 2\n-4 * -6 = 24\n");
}
