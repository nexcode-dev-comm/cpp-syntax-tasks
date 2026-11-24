#include "check.h"
#include "task.cpp"

TEST("canVote") {
    CHECK_EQ(canVote(18, true), true);
    CHECK_EQ(canVote(30, false), false);
    CHECK_EQ(canVote(17, true), false);
}
TEST("isWeekend") {
    CHECK_EQ(isWeekend(6), true);
    CHECK_EQ(isWeekend(7), true);
    CHECK_EQ(isWeekend(1), false);
    CHECK_EQ(isWeekend(5), false);
}
TEST("canEnterClub") {
    CHECK_EQ(canEnterClub(21, true, false), true);
    CHECK_EQ(canEnterClub(25, false, true), true);
    CHECK_EQ(canEnterClub(25, false, false), false);
    CHECK_EQ(canEnterClub(20, true, true), false);
}
TEST("exactlyOne") {
    CHECK_EQ(exactlyOne(true, false), true);
    CHECK_EQ(exactlyOne(false, true), true);
    CHECK_EQ(exactlyOne(true, true), false);
    CHECK_EQ(exactlyOne(false, false), false);
}
