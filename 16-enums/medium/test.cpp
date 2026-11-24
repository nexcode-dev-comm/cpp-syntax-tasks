#include "check.h"
#include "task.cpp"

TEST("nextLight") {
    CHECK_EQ(nextLight(RED), GREEN);
    CHECK_EQ(nextLight(GREEN), YELLOW);
    CHECK_EQ(nextLight(YELLOW), RED);
}
TEST("waitSeconds") {
    CHECK_EQ(waitSeconds(RED), 30);
    CHECK_EQ(waitSeconds(GREEN), 25);
    CHECK_EQ(waitSeconds(YELLOW), 5);
}
TEST("cycleTime") {
    CHECK_EQ(cycleTime(RED, 0), 0);
    CHECK_EQ(cycleTime(RED, 1), 30);
    CHECK_EQ(cycleTime(RED, 3), 60);
    CHECK_EQ(cycleTime(YELLOW, 2), 35);
    CHECK_EQ(cycleTime(GREEN, 7), 25 + 5 + 30 + 25 + 5 + 30 + 25);
}
