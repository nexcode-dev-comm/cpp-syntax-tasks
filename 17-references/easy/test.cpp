#include "check.h"
#include "task.cpp"

TEST("doubleIt changes the original") {
    int a = 5;
    doubleIt(a);
    CHECK_EQ(a, 10);
    doubleIt(a);
    CHECK_EQ(a, 20);
}
TEST("resetToZero") {
    int a = 123;
    resetToZero(a);
    CHECK_EQ(a, 0);
}
TEST("addTo") {
    int total = 10;
    addTo(total, 5);
    addTo(total, -2);
    CHECK_EQ(total, 13);
}
