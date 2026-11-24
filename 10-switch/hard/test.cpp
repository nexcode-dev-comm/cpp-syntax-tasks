#include "check.h"
#include "task.cpp"

TEST("31-day months") {
    int months[] = {1, 3, 5, 7, 8, 10, 12};
    for (int m : months) CHECK_EQ(daysInMonth(m, 2023), 31);
}
TEST("30-day months") {
    int months[] = {4, 6, 9, 11};
    for (int m : months) CHECK_EQ(daysInMonth(m, 2023), 30);
}
TEST("February") {
    CHECK_EQ(daysInMonth(2, 2023), 28);
    CHECK_EQ(daysInMonth(2, 2024), 29);
    CHECK_EQ(daysInMonth(2, 1900), 28);
    CHECK_EQ(daysInMonth(2, 2000), 29);
}
TEST("invalid month") {
    CHECK_EQ(daysInMonth(0, 2023), -1);
    CHECK_EQ(daysInMonth(13, 2023), -1);
}
TEST("season") {
    CHECK_EQ(season(12), "Winter");
    CHECK_EQ(season(1), "Winter");
    CHECK_EQ(season(4), "Spring");
    CHECK_EQ(season(8), "Summer");
    CHECK_EQ(season(11), "Autumn");
    CHECK_EQ(season(0), "Invalid");
}
