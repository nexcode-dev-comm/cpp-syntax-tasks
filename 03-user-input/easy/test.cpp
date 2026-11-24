#include "check.h"
#include "task.cpp"

TEST("greets Ana") { CHECK_EQ(check::capture(greet, "Ana\n"), "Hello, Ana!\n"); }
TEST("greets Bjarne") { CHECK_EQ(check::capture(greet, "Bjarne\n"), "Hello, Bjarne!\n"); }
