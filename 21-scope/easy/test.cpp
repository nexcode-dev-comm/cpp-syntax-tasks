#include "check.h"
#include "task.cpp"

TEST("starts at zero") {
    counter = 0;
    CHECK_EQ(getCounter(), 0);
}
TEST("increment changes the global") {
    counter = 0;
    increment();
    increment();
    increment();
    CHECK_EQ(counter, 3);
    CHECK_EQ(getCounter(), 3);
}
TEST("resetCounter") {
    counter = 10;
    resetCounter();
    CHECK_EQ(counter, 0);
}
