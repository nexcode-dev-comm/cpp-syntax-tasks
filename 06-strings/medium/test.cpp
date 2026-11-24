#include "check.h"
#include "task.cpp"

TEST("initials") {
    CHECK_EQ(initials("John", "Doe"), "J.D.");
    CHECK_EQ(initials("ada", "lovelace"), "a.l.");
}
TEST("swapFirstLast with normal strings") {
    CHECK_EQ(swapFirstLast("hello"), "oellh");
    CHECK_EQ(swapFirstLast("ab"), "ba");
    CHECK_EQ(swapFirstLast("C++ rocks"), "s++ rockC");
}
TEST("swapFirstLast with short strings") {
    CHECK_EQ(swapFirstLast("a"), "a");
    CHECK_EQ(swapFirstLast(""), "");
}
TEST("describeAge") {
    CHECK_EQ(describeAge("Ana", 20), "Ana is 20 years old");
    CHECK_EQ(describeAge("Tom", 7), "Tom is 7 years old");
}
