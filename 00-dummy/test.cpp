#include "check.h"
#include "task.cpp"

TEST("adds two positive numbers") { CHECK_EQ(add(2, 3), 5); }
TEST("adds negative numbers") { CHECK_EQ(add(-4, -6), -10); }
TEST("adds a number and its opposite") { CHECK_EQ(add(-4, 4), 0); }
TEST("adds zero") { CHECK_EQ(add(0, 7), 7); }
