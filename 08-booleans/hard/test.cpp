#include "check.h"
#include "task.cpp"

TEST("strong passwords") {
    CHECK_EQ(isStrongPassword("Passw0rd"), true);
    CHECK_EQ(isStrongPassword("C0mpl3xPassword!"), true);
}
TEST("too short") { CHECK_EQ(isStrongPassword("Pa5s"), false); }
TEST("no uppercase") { CHECK_EQ(isStrongPassword("password1"), false); }
TEST("no lowercase") { CHECK_EQ(isStrongPassword("PASSWORD1"), false); }
TEST("no digit") { CHECK_EQ(isStrongPassword("Password"), false); }
TEST("contains a space") { CHECK_EQ(isStrongPassword("Pass w0rd"), false); }
TEST("empty") { CHECK_EQ(isStrongPassword(""), false); }
