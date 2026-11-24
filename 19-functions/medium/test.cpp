#include "check.h"
#include "task.cpp"

TEST("repeat without separator") {
    CHECK_EQ(repeat("ab", 3), "ababab");
    CHECK_EQ(repeat("x", 1), "x");
    CHECK_EQ(repeat("x", 0), "");
}
TEST("repeat with separator") {
    CHECK_EQ(repeat("ab", 3, "-"), "ab-ab-ab");
    CHECK_EQ(repeat("hi", 2, ", "), "hi, hi");
    CHECK_EQ(repeat("hi", 1, ", "), "hi");
}
TEST("price with defaults") {
    CHECK_NEAR(price(100), 120.0, 1e-9);
    CHECK_NEAR(price(100, 10), 110.0, 1e-9);
    CHECK_NEAR(price(100, 10, 50), 55.0, 1e-9);
    CHECK_NEAR(price(50, 0), 50.0, 1e-9);
}
TEST("isBetween") {
    CHECK_EQ(isBetween(5, 1, 10), true);
    CHECK_EQ(isBetween(1, 1, 10), true);
    CHECK_EQ(isBetween(10, 1, 10), true);
    CHECK_EQ(isBetween(11, 1, 10), false);
    CHECK_EQ(isBetween(0, 1, 10), false);
}
