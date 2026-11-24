#include "check.h"
#include "task.cpp"

TEST("area of a square") { CHECK_EQ(area(4), 16); }
TEST("area of a rectangle") { CHECK_EQ(area(3, 5), 15); }
TEST("area of a circle") { CHECK_NEAR(area(2.0), 12.566370614359, 1e-6); }
TEST("maxOf two") {
    CHECK_EQ(maxOf(3, 9), 9);
    CHECK_EQ(maxOf(-1, -5), -1);
}
TEST("maxOf three") {
    CHECK_EQ(maxOf(3, 9, 4), 9);
    CHECK_EQ(maxOf(10, 2, 7), 10);
    CHECK_EQ(maxOf(1, 2, 30), 30);
}
TEST("maxOf array") {
    int a[] = {5, 17, -3, 12};
    CHECK_EQ(maxOf(a, 4), 17);
}
TEST("join") {
    CHECK_EQ(join("hello", "world"), "hello world");
    CHECK_EQ(join("a", "b", '-'), "a-b");
}
