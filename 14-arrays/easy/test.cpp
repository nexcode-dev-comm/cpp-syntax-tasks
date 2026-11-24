#include "check.h"
#include "task.cpp"

TEST("sumArray") {
    int a[] = {3, 7, 2, 7};
    CHECK_EQ(sumArray(a, 4), 19);
    int b[] = {-5};
    CHECK_EQ(sumArray(b, 1), -5);
}
TEST("findMax") {
    int a[] = {3, 7, 2, 7};
    CHECK_EQ(findMax(a, 4), 7);
    int b[] = {-9, -3, -12};
    CHECK_EQ(findMax(b, 3), -3);
    int c[] = {42};
    CHECK_EQ(findMax(c, 1), 42);
}
TEST("countOf") {
    int a[] = {3, 7, 2, 7};
    CHECK_EQ(countOf(a, 4, 7), 2);
    CHECK_EQ(countOf(a, 4, 3), 1);
    CHECK_EQ(countOf(a, 4, 100), 0);
}
