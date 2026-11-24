#include "check.h"
#include "task.cpp"

TEST("one minute") { CHECK_EQ(totalSeconds(0, 0, 1), 60LL); }
TEST("one hour") { CHECK_EQ(totalSeconds(0, 1, 0), 3600LL); }
TEST("one day") { CHECK_EQ(totalSeconds(1, 0, 0), 86400LL); }
TEST("mixed") { CHECK_EQ(totalSeconds(1, 2, 3), 93780LL); }
TEST("nothing") { CHECK_EQ(totalSeconds(0, 0, 0), 0LL); }
TEST("a lot of days") { CHECK_EQ(totalSeconds(30000, 0, 0), 2592000000LL); }
