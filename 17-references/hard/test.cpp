#include "check.h"
#include "task.cpp"

static bool sorted(int a, int b, int c) {
    int x = a, y = b, z = c;
    sortThree(x, y, z);
    int lo = std::min(a, std::min(b, c)), hi = std::max(a, std::max(b, c));
    return x == lo && z == hi && y == a + b + c - lo - hi;
}
TEST("sortThree in every order") {
    CHECK(sorted(1, 2, 3));
    CHECK(sorted(1, 3, 2));
    CHECK(sorted(2, 1, 3));
    CHECK(sorted(2, 3, 1));
    CHECK(sorted(3, 1, 2));
    CHECK(sorted(3, 2, 1));
    CHECK(sorted(5, 5, 1));
}
TEST("minMax") {
    int a[] = {4, -2, 9, 0};
    int lo = 0, hi = 0;
    minMax(a, 4, lo, hi);
    CHECK_EQ(lo, -2);
    CHECK_EQ(hi, 9);
    int b[] = {7};
    minMax(b, 1, lo, hi);
    CHECK_EQ(lo, 7);
    CHECK_EQ(hi, 7);
}
TEST("stats") {
    int a[] = {1, 2, 3, 10};
    int sum = 0, above = 0;
    double avg = 0;
    stats(a, 4, sum, avg, above);
    CHECK_EQ(sum, 16);
    CHECK_NEAR(avg, 4.0, 1e-9);
    CHECK_EQ(above, 1);
}
TEST("stats with equal elements") {
    int a[] = {5, 5, 5};
    int sum = 0, above = 99;
    double avg = 0;
    stats(a, 3, sum, avg, above);
    CHECK_EQ(sum, 15);
    CHECK_NEAR(avg, 5.0, 1e-9);
    CHECK_EQ(above, 0);
}
