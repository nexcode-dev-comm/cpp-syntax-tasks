#include "check.h"
#include "task.cpp"

TEST("reverseArray with even size") {
    int a[] = {1, 2, 3, 4};
    reverseArray(a, 4);
    CHECK(a[0] == 4 && a[1] == 3 && a[2] == 2 && a[3] == 1);
}
TEST("reverseArray with odd size") {
    int a[] = {9, 8, 7, 6, 5};
    reverseArray(a, 5);
    CHECK(a[0] == 5 && a[1] == 6 && a[2] == 7 && a[3] == 8 && a[4] == 9);
}
TEST("reverseArray with one element") {
    int a[] = {42};
    reverseArray(a, 1);
    CHECK_EQ(a[0], 42);
}
TEST("indexOf") {
    int a[] = {10, 20, 30, 20};
    CHECK_EQ(indexOf(a, 4, 10), 0);
    CHECK_EQ(indexOf(a, 4, 20), 1);
    CHECK_EQ(indexOf(a, 4, 99), -1);
}
TEST("secondLargest") {
    int a[] = {5, 1, 5, 3};
    CHECK_EQ(secondLargest(a, 4), 3);
    int b[] = {1, 2};
    CHECK_EQ(secondLargest(b, 2), 1);
    int c[] = {-1, -7, -3};
    CHECK_EQ(secondLargest(c, 3), -3);
}
