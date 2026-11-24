#include "check.h"
#include "task.cpp"

TEST("int") {
    CHECK_EQ(describe(5), "int: 5");
    CHECK_EQ(describe(-12), "int: -12");
}
TEST("char") { CHECK_EQ(describe('a'), "char: a"); }
TEST("bool") {
    CHECK_EQ(describe(true), "bool: true");
    CHECK_EQ(describe(false), "bool: false");
}
TEST("string") { CHECK_EQ(describe(std::string("hello")), "string: hello"); }
