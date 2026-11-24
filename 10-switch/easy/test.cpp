#include "check.h"
#include "task.cpp"

TEST("all seven days") {
    CHECK_EQ(dayName(1), "Monday");
    CHECK_EQ(dayName(2), "Tuesday");
    CHECK_EQ(dayName(3), "Wednesday");
    CHECK_EQ(dayName(4), "Thursday");
    CHECK_EQ(dayName(5), "Friday");
    CHECK_EQ(dayName(6), "Saturday");
    CHECK_EQ(dayName(7), "Sunday");
}
TEST("invalid days") {
    CHECK_EQ(dayName(0), "Invalid");
    CHECK_EQ(dayName(8), "Invalid");
    CHECK_EQ(dayName(-1), "Invalid");
}
