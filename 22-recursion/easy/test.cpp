#include "check.h"
#include "task.cpp"

TEST("sumTo") {
    CHECK_EQ(sumTo(0), 0);
    CHECK_EQ(sumTo(1), 1);
    CHECK_EQ(sumTo(10), 55);
}
TEST("factorial") {
    CHECK_EQ(factorial(0), 1LL);
    CHECK_EQ(factorial(5), 120LL);
    CHECK_EQ(factorial(15), 1307674368000LL);
}
TEST("countDown") {
    CHECK_EQ(check::capture([] { countDown(3); }), "3 2 1\n");
    CHECK_EQ(check::capture([] { countDown(1); }), "1\n");
    CHECK_EQ(check::capture([] { countDown(0); }), "\n");
}
