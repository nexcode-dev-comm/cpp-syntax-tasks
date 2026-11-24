#include "check.h"
#include "task.cpp"

TEST("A grades") {
    CHECK_EQ(grade(100), 'A');
    CHECK_EQ(grade(90), 'A');
}
TEST("B, C and D grades") {
    CHECK_EQ(grade(89), 'B');
    CHECK_EQ(grade(80), 'B');
    CHECK_EQ(grade(75), 'C');
    CHECK_EQ(grade(60), 'D');
}
TEST("F grades") {
    CHECK_EQ(grade(59), 'F');
    CHECK_EQ(grade(0), 'F');
}
TEST("invalid scores") {
    CHECK_EQ(grade(101), 'X');
    CHECK_EQ(grade(-1), 'X');
}
