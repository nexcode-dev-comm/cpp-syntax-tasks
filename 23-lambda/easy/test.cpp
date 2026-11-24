#include "check.h"
#include "task.cpp"

TEST("applyTwice with a lambda") {
    CHECK_EQ(applyTwice([](int x) { return x + 3; }, 1), 7);
    CHECK_EQ(applyTwice([](int x) { return x * x; }, 3), 81);
}
TEST("squareAll") {
    int a[] = {1, 2, 3, -4};
    squareAll(a, 4);
    CHECK(a[0] == 1 && a[1] == 4 && a[2] == 9 && a[3] == 16);
}
TEST("getAdder") {
    auto add = getAdder();
    CHECK_EQ(add(2, 3), 5);
    CHECK_EQ(add(-10, 4), -6);
}
