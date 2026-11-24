#include "check.h"
#include "task.cpp"

TEST("countRoots") {
    CHECK_EQ(countRoots(1, -3, 2), 2);
    CHECK_EQ(countRoots(1, 2, 1), 1);
    CHECK_EQ(countRoots(1, 0, 1), 0);
}
TEST("largerRoot with two roots") {
    CHECK_NEAR(largerRoot(1, -3, 2), 2.0, 1e-9);
    CHECK_NEAR(largerRoot(2, 0, -8), 2.0, 1e-9);
}
TEST("largerRoot when a is negative") { CHECK_NEAR(largerRoot(-1, 0, 4), 2.0, 1e-9); }
TEST("largerRoot with one root") { CHECK_NEAR(largerRoot(1, 2, 1), -1.0, 1e-9); }
TEST("largerRoot with no roots is NAN") { CHECK(std::isnan(largerRoot(1, 0, 1))); }
TEST("distance") {
    CHECK_NEAR(distance(0, 0, 3, 4), 5.0, 1e-9);
    CHECK_NEAR(distance(1, 1, 1, 1), 0.0, 1e-9);
    CHECK_NEAR(distance(-1, -1, 2, 3), 5.0, 1e-9);
}
