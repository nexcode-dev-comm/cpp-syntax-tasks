#include "check.h"
#include "task.cpp"

TEST("default constructor") {
    Time t;
    CHECK_EQ(t.hours, 0);
    CHECK_EQ(t.minutes, 0);
}
TEST("simple time") {
    Time t(9, 5);
    CHECK_EQ(t.hours, 9);
    CHECK_EQ(t.minutes, 5);
}
TEST("minutes roll over") {
    Time t(1, 75);
    CHECK_EQ(t.hours, 2);
    CHECK_EQ(t.minutes, 15);
}
TEST("hours wrap around") {
    Time t(25, 0);
    CHECK_EQ(t.hours, 1);
    Time u(23, 120);
    CHECK_EQ(u.hours, 1);
    CHECK_EQ(u.minutes, 0);
}
TEST("toString with leading zeros") {
    CHECK_EQ(Time(9, 5).toString(), "09:05");
    CHECK_EQ(Time(23, 59).toString(), "23:59");
    CHECK_EQ(Time().toString(), "00:00");
}
TEST("addMinutes returns a new time") {
    Time t(23, 30);
    Time later = t.addMinutes(45);
    CHECK_EQ(later.toString(), "00:15");
    CHECK_EQ(t.toString(), "23:30");
    CHECK_EQ(Time(10, 0).addMinutes(1440).toString(), "10:00");
}
