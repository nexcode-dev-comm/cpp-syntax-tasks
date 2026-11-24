#include "check.h"
#include "task.cpp"

TEST("biggest") {
    CHECK_EQ(biggest(3, 9, 4), 9);
    CHECK_EQ(biggest(10, 2, 3), 10);
    CHECK_EQ(biggest(-5, -1, -9), -1);
}
TEST("smallest") {
    CHECK_EQ(smallest(3, 9, 4), 3);
    CHECK_EQ(smallest(10, 2, 3), 2);
    CHECK_EQ(smallest(-5, -1, -9), -9);
}
TEST("squareRoot") {
    CHECK_NEAR(squareRoot(16), 4.0, 1e-9);
    CHECK_NEAR(squareRoot(2), 1.41421356, 1e-6);
    CHECK_NEAR(squareRoot(0), 0.0, 1e-9);
}
