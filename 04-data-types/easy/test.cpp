#include "check.h"
#include "task.cpp"

TEST("2 and 3 gives 2.5 (not 2!)") { CHECK_EQ(average(2, 3), 2.5); }
TEST("equal numbers") { CHECK_EQ(average(4, 4), 4.0); }
TEST("1 and 2 gives 1.5") { CHECK_EQ(average(1, 2), 1.5); }
TEST("negative numbers") { CHECK_EQ(average(-3, -4), -3.5); }
