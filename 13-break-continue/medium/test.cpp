#include "check.h"
#include "task.cpp"

TEST("sumSkipping3") {
    CHECK_EQ(sumSkipping3(10), 37);
    CHECK_EQ(sumSkipping3(3), 3);
    CHECK_EQ(sumSkipping3(1), 1);
}
static int sumFrom(const std::string& input) {
    int result = 0;
    check::capture([&] { result = sumUntilNegative(); }, input);
    return result;
}
TEST("sumUntilNegative stops at a negative") { CHECK_EQ(sumFrom("3 0 4 -1 10"), 7); }
TEST("sumUntilNegative stops at the end of input") { CHECK_EQ(sumFrom("1 2 3"), 6); }
TEST("sumUntilNegative with a negative first") { CHECK_EQ(sumFrom("-5 1 2"), 0); }
TEST("sumUntilNegative with only zeros") { CHECK_EQ(sumFrom("0 0 0"), 0); }
