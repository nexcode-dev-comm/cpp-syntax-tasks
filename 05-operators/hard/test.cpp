#include "check.h"
#include "task.cpp"

TEST("reverseThreeDigits") {
    CHECK_EQ(reverseThreeDigits(123), 321);
    CHECK_EQ(reverseThreeDigits(908), 809);
    CHECK_EQ(reverseThreeDigits(555), 555);
}
TEST("reverseThreeDigits with a trailing zero") {
    CHECK_EQ(reverseThreeDigits(120), 21);
    CHECK_EQ(reverseThreeDigits(100), 1);
}
TEST("canFormTriangle: valid triangles") {
    CHECK_EQ(canFormTriangle(3, 4, 5), true);
    CHECK_EQ(canFormTriangle(2, 2, 2), true);
    CHECK_EQ(canFormTriangle(10, 6, 5), true);
}
TEST("canFormTriangle: invalid triangles") {
    CHECK_EQ(canFormTriangle(1, 2, 3), false);
    CHECK_EQ(canFormTriangle(10, 1, 1), false);
    CHECK_EQ(canFormTriangle(1, 10, 1), false);
    CHECK_EQ(canFormTriangle(0, 4, 4), false);
    CHECK_EQ(canFormTriangle(-3, 4, 5), false);
}
TEST("applyAssignments") {
    CHECK_EQ(applyAssignments(1), 1);
    CHECK_EQ(applyAssignments(0), 0);
    CHECK_EQ(applyAssignments(10), 1);
    CHECK_EQ(applyAssignments(3), 4);
}
