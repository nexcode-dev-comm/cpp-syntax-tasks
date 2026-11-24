#include "check.h"
#include "task.cpp"

TEST("3661 seconds") {
    CHECK_EQ(check::capture([] { printDuration(3661); }),
             "3661 seconds = 1 hours, 1 minutes, 1 seconds\n");
}
TEST("less than a minute") {
    CHECK_EQ(check::capture([] { printDuration(59); }),
             "59 seconds = 0 hours, 0 minutes, 59 seconds\n");
}
TEST("exactly one hour") {
    CHECK_EQ(check::capture([] { printDuration(3600); }),
             "3600 seconds = 1 hours, 0 minutes, 0 seconds\n");
}
TEST("more than a day stays in hours") {
    CHECK_EQ(check::capture([] { printDuration(90061); }),
             "90061 seconds = 25 hours, 1 minutes, 1 seconds\n");
}
TEST("zero") {
    CHECK_EQ(check::capture([] { printDuration(0); }),
             "0 seconds = 0 hours, 0 minutes, 0 seconds\n");
}
