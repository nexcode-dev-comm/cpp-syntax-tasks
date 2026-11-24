#include "check.h"
#include "task.cpp"

TEST("square") {
    CHECK_EQ(square(4), 16);
    CHECK_EQ(square(-3), 9);
    CHECK_EQ(square(0), 0);
}
TEST("greet with a name") { CHECK_EQ(greet("Ana"), "Hello, Ana!"); }
TEST("greet without a name uses the default") { CHECK_EQ(greet(), "Hello, Guest!"); }
TEST("printLine") {
    CHECK_EQ(check::capture([] { printLine(3); }), "---\n");
    CHECK_EQ(check::capture([] { printLine(0); }), "\n");
}
