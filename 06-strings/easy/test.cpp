#include "check.h"
#include "task.cpp"

TEST("fullName") {
    CHECK_EQ(fullName("John", "Doe"), "John Doe");
    CHECK_EQ(fullName("Ada", "Lovelace"), "Ada Lovelace");
}
TEST("nameLength") {
    CHECK_EQ(nameLength("Ana"), 3);
    CHECK_EQ(nameLength("Bjarne Stroustrup"), 17);
    CHECK_EQ(nameLength(""), 0);
}
TEST("firstLetter") {
    CHECK_EQ(firstLetter("Ana"), 'A');
    CHECK_EQ(firstLetter("zed"), 'z');
}
