#include "check.h"
#include "task.cpp"

TEST("safeDivide divides") {
    CHECK_EQ(safeDivide(10, 2), 5);
    CHECK_EQ(safeDivide(7, -7), -1);
}
TEST("safeDivide throws on zero") { CHECK_THROWS(safeDivide(1, 0), std::runtime_error); }
TEST("safeDivide's message") {
    std::string msg;
    try {
        safeDivide(1, 0);
    } catch (const std::runtime_error& e) {
        msg = e.what();
    }
    CHECK_EQ(msg, "Division by zero");
}
TEST("divideOrZero") {
    CHECK_EQ(divideOrZero(9, 3), 3);
    CHECK_EQ(divideOrZero(9, 0), 0);
}
