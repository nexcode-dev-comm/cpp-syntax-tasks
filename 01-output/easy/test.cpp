#include "check.h"
#include "task.cpp"

TEST("prints the first line") {
    std::string out = check::capture(printHello);
    CHECK(out.rfind("Hello World!\n", 0) == 0);
}
TEST("prints both lines exactly") {
    CHECK_EQ(check::capture(printHello), "Hello World!\nI am learning C++\n");
}
