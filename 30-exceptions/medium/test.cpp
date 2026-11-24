#include "check.h"
#include "task.cpp"

TEST("checkAge with valid ages") {
    CHECK_EQ(checkAge(0), 0);
    CHECK_EQ(checkAge(42), 42);
    CHECK_EQ(checkAge(150), 150);
}
TEST("checkAge throws the right exception types") {
    CHECK_THROWS(checkAge(-1), std::invalid_argument);
    CHECK_THROWS(checkAge(151), std::out_of_range);
}
TEST("describeAge") {
    CHECK_EQ(describeAge(30), "OK: 30");
    CHECK_EQ(describeAge(-5), "Invalid: Age cannot be negative");
    CHECK_EQ(describeAge(200), "Out of range: Age is too high");
}
TEST("withdraw") {
    CHECK_NEAR(withdraw(100, 30), 70.0, 1e-9);
    CHECK_NEAR(withdraw(100, 100), 0.0, 1e-9);
    CHECK_THROWS(withdraw(100, 0), std::invalid_argument);
    CHECK_THROWS(withdraw(100, -5), std::invalid_argument);
    CHECK_THROWS(withdraw(100, 101), std::runtime_error);
}
