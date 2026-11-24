#include "check.h"
#include "task.cpp"

TEST("divide normally") {
    int q = 0, r = 0;
    CHECK_EQ(divide(17, 5, q, r), true);
    CHECK_EQ(q, 3);
    CHECK_EQ(r, 2);
}
TEST("divide by zero") {
    int q = 111, r = 222;
    CHECK_EQ(divide(17, 0, q, r), false);
    CHECK_EQ(q, 111);
    CHECK_EQ(r, 222);
}
TEST("fillArray with defaults") {
    int a[4];
    fillArray(a, 4);
    CHECK(a[0] == 0 && a[1] == 1 && a[2] == 2 && a[3] == 3);
}
TEST("fillArray with start and step") {
    int a[4];
    fillArray(a, 4, 10, 5);
    CHECK(a[0] == 10 && a[1] == 15 && a[2] == 20 && a[3] == 25);
    fillArray(a, 3, 3);
    CHECK(a[0] == 3 && a[1] == 4 && a[2] == 5);
}
int twice(int x) { return 2 * x; }
int plusThree(int x) { return x + 3; }
TEST("applyN") {
    CHECK_EQ(applyN(1, 3, twice), 8);
    CHECK_EQ(applyN(0, 4, plusThree), 12);
    CHECK_EQ(applyN(7, 0, twice), 7);
}
