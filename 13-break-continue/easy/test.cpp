#include "check.h"
#include "task.cpp"

TEST("finds the next multiple") {
    CHECK_EQ(firstMultipleOf7(10), 14);
    CHECK_EQ(firstMultipleOf7(1), 7);
    CHECK_EQ(firstMultipleOf7(50), 56);
}
TEST("the start itself is a multiple") {
    CHECK_EQ(firstMultipleOf7(21), 21);
    CHECK_EQ(firstMultipleOf7(700), 700);
}
