#include "check.h"
#include "task.cpp"

TEST("new box is locked and empty") {
    SafeBox b("1234");
    CHECK_EQ(b.isLocked(), true);
    CHECK_EQ(b.isBlocked(), false);
    CHECK_EQ(b.peek(), "");
}
TEST("unlock with the right code") {
    SafeBox b("1234");
    CHECK_EQ(b.unlock("0000"), false);
    CHECK_EQ(b.isLocked(), true);
    CHECK_EQ(b.unlock("1234"), true);
    CHECK_EQ(b.isLocked(), false);
}
TEST("store and peek only when unlocked") {
    SafeBox b("1234");
    CHECK_EQ(b.store("gold"), false);
    b.unlock("1234");
    CHECK_EQ(b.store("gold"), true);
    CHECK_EQ(b.peek(), "gold");
    b.lock();
    CHECK_EQ(b.peek(), "");
    b.unlock("1234");
    CHECK_EQ(b.peek(), "gold");
}
TEST("blocked after 3 wrong attempts in a row") {
    SafeBox b("1234");
    b.unlock("1");
    b.unlock("2");
    CHECK_EQ(b.isBlocked(), false);
    b.unlock("3");
    CHECK_EQ(b.isBlocked(), true);
    CHECK_EQ(b.unlock("1234"), false);
    CHECK_EQ(b.isLocked(), true);
}
TEST("a correct code resets the wrong attempts") {
    SafeBox b("1234");
    b.unlock("x");
    b.unlock("x");
    b.unlock("1234");
    b.lock();
    b.unlock("x");
    b.unlock("x");
    CHECK_EQ(b.isBlocked(), false);
    CHECK_EQ(b.unlock("1234"), true);
}
TEST("changeCode") {
    SafeBox b("1234");
    CHECK_EQ(b.changeCode("1234", "9999"), false);
    b.unlock("1234");
    CHECK_EQ(b.changeCode("0000", "9999"), false);
    CHECK_EQ(b.changeCode("1234", "9999"), true);
    b.lock();
    CHECK_EQ(b.unlock("1234"), false);
    CHECK_EQ(b.unlock("9999"), true);
}
