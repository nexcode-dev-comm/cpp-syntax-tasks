#include "check.h"
#include "task.cpp"

TEST("prints the quote line with double quotes") {
    std::string out = check::capture(printQuote);
    CHECK(out.rfind("She said: \"C++ is fun!\"\n", 0) == 0);
}
TEST("prints the name line with a tab") {
    std::string out = check::capture(printQuote);
    CHECK(out.find("Name:\tBjarne\n") != std::string::npos);
}
TEST("prints exactly two lines and nothing else") {
    CHECK_EQ(check::capture(printQuote), "She said: \"C++ is fun!\"\nName:\tBjarne\n");
}
