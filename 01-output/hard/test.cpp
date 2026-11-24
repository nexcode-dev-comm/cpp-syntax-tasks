#include "check.h"
#include "task.cpp"

static std::string line(int n) {
    std::string out = check::capture(printCat);
    size_t start = 0;
    for (int i = 0; i < n; ++i) start = out.find('\n', start) + 1;
    return out.substr(start, out.find('\n', start) - start);
}

TEST("line 1: the ears") { CHECK_EQ(line(0), " /\\_/\\"); }
TEST("line 2: the face and quote") { CHECK_EQ(line(1), "( o.o )  \"meow\""); }
TEST("line 3: the whiskers, a tab and a literal \\n") {
    CHECK_EQ(line(2), " > ^ <\t\\n means new line");
}
TEST("whole output is exact") {
    CHECK_EQ(check::capture(printCat),
             " /\\_/\\\n( o.o )  \"meow\"\n > ^ <\t\\n means new line\n");
}
