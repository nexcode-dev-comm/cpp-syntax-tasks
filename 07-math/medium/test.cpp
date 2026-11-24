#include "check.h"
#include "task.cpp"

TEST("hypotenuse") {
    CHECK_NEAR(hypotenuse(3, 4), 5.0, 1e-9);
    CHECK_NEAR(hypotenuse(5, 12), 13.0, 1e-9);
    CHECK_NEAR(hypotenuse(1, 1), 1.41421356, 1e-6);
}
TEST("roundTo2") {
    CHECK_NEAR(roundTo2(3.14159), 3.14, 1e-9);
    CHECK_NEAR(roundTo2(2.999), 3.00, 1e-9);
    CHECK_NEAR(roundTo2(1.005001), 1.01, 1e-9);
    CHECK_NEAR(roundTo2(-1.234), -1.23, 1e-9);
}
TEST("circleArea") {
    CHECK_NEAR(circleArea(1), 3.14159265, 1e-6);
    CHECK_NEAR(circleArea(2), 12.5663706, 1e-6);
    CHECK_NEAR(circleArea(0), 0.0, 1e-9);
}
