#include "check.h"
#include "task.cpp"

TEST("levelName") {
    CHECK_EQ(levelName(LOW), "Low");
    CHECK_EQ(levelName(MEDIUM), "Medium");
    CHECK_EQ(levelName(HIGH), "High");
}
TEST("levelValue") {
    CHECK_EQ(levelValue(LOW), 0);
    CHECK_EQ(levelValue(MEDIUM), 1);
    CHECK_EQ(levelValue(HIGH), 2);
}
TEST("fromNumber") {
    CHECK_EQ(fromNumber(0), LOW);
    CHECK_EQ(fromNumber(1), MEDIUM);
    CHECK_EQ(fromNumber(2), HIGH);
}
