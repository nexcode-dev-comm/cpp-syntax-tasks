#include "check.h"
#include "task.cpp"

TEST("sumArray with ints and doubles") {
    int a[] = {1, 2, 3};
    double d[] = {0.5, 0.25};
    CHECK_EQ(sumArray(a, 3), 6);
    CHECK_NEAR(sumArray(d, 2), 0.75, 1e-9);
}
TEST("sumArray with strings joins them") {
    std::string s[] = {"C", "+", "+"};
    CHECK_EQ(sumArray(s, 3), "C++");
}
TEST("countOf") {
    char c[] = {'a', 'b', 'a', 'a'};
    CHECK_EQ(countOf(c, 4, 'a'), 3);
    std::string s[] = {"x", "y"};
    CHECK_EQ(countOf(s, 2, std::string("z")), 0);
}
TEST("contains") {
    int a[] = {4, 8, 15};
    CHECK_EQ(contains(a, 3, 8), true);
    CHECK_EQ(contains(a, 3, 16), false);
}
TEST("printArray") {
    int a[] = {1, 2, 3};
    std::string s[] = {"hi"};
    CHECK_EQ(check::capture([&] { printArray(a, 3); }), "[1, 2, 3]\n");
    CHECK_EQ(check::capture([&] { printArray(s, 1); }), "[hi]\n");
    CHECK_EQ(check::capture([&] { printArray(a, 0); }), "[]\n");
}
