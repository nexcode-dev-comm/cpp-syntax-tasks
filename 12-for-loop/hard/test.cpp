#include "check.h"
#include "task.cpp"

TEST("pyramid with 1 row") { CHECK_EQ(check::capture([] { printPyramid(1); }), "*\n"); }
TEST("pyramid with 3 rows") {
    CHECK_EQ(check::capture([] { printPyramid(3); }), "  *\n ***\n*****\n");
}
TEST("pyramid with 5 rows") {
    CHECK_EQ(check::capture([] { printPyramid(5); }),
             "    *\n   ***\n  *****\n *******\n*********\n");
}
TEST("diamond with 3 rows") {
    CHECK_EQ(check::capture([] { printDiamond(3); }), "  *\n ***\n*****\n ***\n  *\n");
}
TEST("diamond with 1 row") { CHECK_EQ(check::capture([] { printDiamond(1); }), "*\n"); }
