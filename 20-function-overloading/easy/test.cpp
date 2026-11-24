#include "check.h"
#include "task.cpp"

TEST("plus with ints") { CHECK_EQ(plus(2, 3), 5); }
TEST("plus with doubles") { CHECK_NEAR(plus(2.5, 0.25), 2.75, 1e-9); }
TEST("plus(int) really returns an int") {
    auto r = plus(1, 1);
    CHECK((std::is_same<decltype(r), int>::value));
}
TEST("twice with an int") { CHECK_EQ(twice(21), 42); }
TEST("twice with a string") { CHECK_EQ(twice(std::string("ha")), "haha"); }
