#include "check.h"
#include "task.cpp"

TEST("prints the sentence") {
    CHECK_EQ(check::capture(printPerson), "John is 35 years old and 1.75m tall\n");
}
