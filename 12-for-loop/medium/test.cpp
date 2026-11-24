#include "check.h"
#include "task.cpp"

TEST("printTable(1)") { CHECK_EQ(check::capture([] { printTable(1); }), "1\n"); }
TEST("printTable(3)") {
    CHECK_EQ(check::capture([] { printTable(3); }), "1 2 3\n2 4 6\n3 6 9\n");
}
TEST("printTable(4)") {
    CHECK_EQ(check::capture([] { printTable(4); }),
             "1 2 3 4\n2 4 6 8\n3 6 9 12\n4 8 12 16\n");
}
TEST("sumArray with for-each") { CHECK_EQ(sumArray(), 108); }
