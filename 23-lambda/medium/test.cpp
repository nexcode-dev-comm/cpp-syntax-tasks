#include "check.h"
#include "task.cpp"

TEST("makeMultiplier") {
    auto triple = makeMultiplier(3);
    auto half = makeMultiplier(0);
    CHECK_EQ(triple(5), 15);
    CHECK_EQ(triple(-2), -6);
    CHECK_EQ(half(100), 0);
}
TEST("countIf") {
    int a[] = {1, 2, 3, 4, 5, 6};
    CHECK_EQ(countIf(a, 6, [](int x) { return x % 2 == 0; }), 3);
    CHECK_EQ(countIf(a, 6, [](int x) { return x > 100; }), 0);
}
TEST("countGreaterThan") {
    int a[] = {5, 10, 15, 20};
    CHECK_EQ(countGreaterThan(a, 4, 10), 2);
    CHECK_EQ(countGreaterThan(a, 4, 0), 4);
}
