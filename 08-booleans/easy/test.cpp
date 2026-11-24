#include "check.h"
#include "task.cpp"

TEST("isAdult") {
    CHECK_EQ(isAdult(18), true);
    CHECK_EQ(isAdult(40), true);
    CHECK_EQ(isAdult(17), false);
}
TEST("isTeenager") {
    CHECK_EQ(isTeenager(13), true);
    CHECK_EQ(isTeenager(19), true);
    CHECK_EQ(isTeenager(16), true);
    CHECK_EQ(isTeenager(12), false);
    CHECK_EQ(isTeenager(20), false);
}
TEST("boolToText") {
    CHECK_EQ(boolToText(true), "true");
    CHECK_EQ(boolToText(false), "false");
}
