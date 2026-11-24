#include "check.h"
#include "task.cpp"

static std::string errorOf(const std::string& s) {
    try {
        parsePositive(s);
    } catch (const std::exception& e) {
        return e.what();
    }
    return "(no exception)";
}
TEST("parsePositive with valid numbers") {
    CHECK_EQ(parsePositive("123"), 123);
    CHECK_EQ(parsePositive("0"), 0);
    CHECK_EQ(parsePositive("1000000"), 1000000);
}
TEST("parsePositive errors") {
    CHECK_THROWS(parsePositive(""), std::invalid_argument);
    CHECK_THROWS(parsePositive("12a"), std::invalid_argument);
    CHECK_THROWS(parsePositive("-5"), std::invalid_argument);
    CHECK_THROWS(parsePositive("1000001"), std::out_of_range);
    CHECK_THROWS(parsePositive("99999999999999999999"), std::out_of_range);
}
TEST("parsePositive messages") {
    CHECK_EQ(errorOf(""), "empty");
    CHECK_EQ(errorOf("1 2"), "not a number");
    CHECK_EQ(errorOf("5000000"), "too big");
}
TEST("sumValid") {
    std::string items[] = {"10", "abc", "5", ""};
    int errors = 0;
    CHECK_EQ(sumValid(items, 4, errors), 15);
    CHECK_EQ(errors, 2);
    std::string good[] = {"1", "2"};
    CHECK_EQ(sumValid(good, 2, errors), 3);
    CHECK_EQ(errors, 0);
}
TEST("ValidationError is a runtime_error") {
    CHECK((std::is_base_of<std::runtime_error, ValidationError>::value));
    ValidationError e("bad", 7);
    CHECK_EQ(std::string(e.what()), "bad");
    CHECK_EQ(e.getField(), 7);
}
TEST("validateScores") {
    int ok[] = {0, 50, 100};
    CHECK_NOTHROW(validateScores(ok, 3));
    int bad[] = {10, 101, -1};
    int field = -1;
    std::string msg;
    try {
        validateScores(bad, 3);
    } catch (ValidationError& e) {
        field = e.getField();
        msg = e.what();
    }
    CHECK_EQ(field, 1);
    CHECK_EQ(msg, "score out of range");
}
