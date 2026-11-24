#include "check.h"
#include "task.cpp"

TEST("plus, minus, times") {
    CHECK_EQ(calculate(7, '+', 3), 10);
    CHECK_EQ(calculate(7, '-', 3), 4);
    CHECK_EQ(calculate(7, '*', 3), 21);
}
TEST("division and remainder") {
    CHECK_EQ(calculate(7, '/', 2), 3);
    CHECK_EQ(calculate(7, '%', 3), 1);
}
TEST("dividing by zero returns 0") {
    CHECK_EQ(calculate(7, '/', 0), 0);
    CHECK_EQ(calculate(7, '%', 0), 0);
}
TEST("unknown operator returns 0") {
    CHECK_EQ(calculate(7, '^', 2), 0);
    CHECK_EQ(calculate(7, 'x', 2), 0);
}
