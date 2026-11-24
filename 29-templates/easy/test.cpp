#include "check.h"
#include "task.cpp"

TEST("maxOf with different types") {
    CHECK_EQ(maxOf(3, 7), 7);
    CHECK_NEAR(maxOf(2.5, 1.5), 2.5, 1e-9);
    CHECK_EQ(maxOf('a', 'z'), 'z');
    CHECK_EQ(maxOf(std::string("apple"), std::string("banana")), "banana");
}
TEST("minOf with different types") {
    CHECK_EQ(minOf(3, 7), 3);
    CHECK_NEAR(minOf(2.5, 1.5), 1.5, 1e-9);
    CHECK_EQ(minOf(std::string("apple"), std::string("banana")), "apple");
}
TEST("swapValues") {
    int a = 1, b = 2;
    swapValues(a, b);
    CHECK(a == 2 && b == 1);
    std::string x = "x", y = "y";
    swapValues(x, y);
    CHECK(x == "y" && y == "x");
}
