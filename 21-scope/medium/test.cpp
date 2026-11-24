#include "check.h"
#include "task.cpp"

TEST("addToTotal changes the global") {
    total = 0;
    addToTotal(5);
    addToTotal(7);
    CHECK_EQ(total, 12);
}
TEST("sumOfList") {
    int a[] = {1, 2, 3, 4};
    CHECK_EQ(sumOfList(a, 4), 10);
}
TEST("countBig") {
    int a[] = {5, 11, 20, 10, 99};
    CHECK_EQ(countBig(a, 5), 3);
}
