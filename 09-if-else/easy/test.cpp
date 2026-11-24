#include "check.h"
#include "task.cpp"

TEST("signOf positive") { CHECK_EQ(signOf(5), "positive"); }
TEST("signOf negative") { CHECK_EQ(signOf(-3), "negative"); }
TEST("signOf zero") { CHECK_EQ(signOf(0), "zero"); }
TEST("maxOfTwo") {
    CHECK_EQ(maxOfTwo(3, 8), 8);
    CHECK_EQ(maxOfTwo(9, 2), 9);
    CHECK_EQ(maxOfTwo(4, 4), 4);
}
