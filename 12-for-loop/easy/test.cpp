#include "check.h"
#include "task.cpp"

TEST("factorial") {
    CHECK_EQ(factorial(0), 1LL);
    CHECK_EQ(factorial(1), 1LL);
    CHECK_EQ(factorial(5), 120LL);
    CHECK_EQ(factorial(20), 2432902008176640000LL);
}
TEST("sumOfEvens") {
    CHECK_EQ(sumOfEvens(10), 30);
    CHECK_EQ(sumOfEvens(11), 30);
    CHECK_EQ(sumOfEvens(1), 0);
}
TEST("printEvens") {
    CHECK_EQ(check::capture([] { printEvens(8); }), "2 4 6 8\n");
    CHECK_EQ(check::capture([] { printEvens(9); }), "2 4 6 8\n");
    CHECK_EQ(check::capture([] { printEvens(2); }), "2\n");
}
