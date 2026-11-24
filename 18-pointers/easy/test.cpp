#include "check.h"
#include "task.cpp"

TEST("readValue") {
    int x = 42;
    CHECK_EQ(readValue(&x), 42);
    int y = -7;
    CHECK_EQ(readValue(&y), -7);
}
TEST("setValue changes the variable") {
    int x = 1;
    setValue(&x, 99);
    CHECK_EQ(x, 99);
}
TEST("addressOf returns the variable's address") {
    int x = 5;
    CHECK(addressOf(x) == &x);
}
TEST("isNull") {
    int x = 0;
    CHECK_EQ(isNull(nullptr), true);
    CHECK_EQ(isNull(&x), false);
}
