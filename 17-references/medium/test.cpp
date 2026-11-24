#include "check.h"
#include "task.cpp"

TEST("swapValues") {
    int a = 1, b = 2;
    swapValues(a, b);
    CHECK_EQ(a, 2);
    CHECK_EQ(b, 1);
}
TEST("swapStrings") {
    std::string a = "left", b = "right";
    swapStrings(a, b);
    CHECK_EQ(a, "right");
    CHECK_EQ(b, "left");
}
TEST("splitName") {
    std::string first, last;
    splitName("Ada Lovelace", first, last);
    CHECK_EQ(first, "Ada");
    CHECK_EQ(last, "Lovelace");
    splitName("Bjarne Stroustrup", first, last);
    CHECK_EQ(first, "Bjarne");
    CHECK_EQ(last, "Stroustrup");
}
