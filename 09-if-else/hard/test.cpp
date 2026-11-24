#include "check.h"
#include "task.cpp"

TEST("equilateral") { CHECK_EQ(classifyTriangle(3, 3, 3), "equilateral"); }
TEST("isosceles in any order") {
    CHECK_EQ(classifyTriangle(5, 5, 3), "isosceles");
    CHECK_EQ(classifyTriangle(5, 3, 5), "isosceles");
    CHECK_EQ(classifyTriangle(3, 5, 5), "isosceles");
}
TEST("scalene") { CHECK_EQ(classifyTriangle(3, 4, 5), "scalene"); }
TEST("invalid triangles") {
    CHECK_EQ(classifyTriangle(1, 1, 5), "invalid");
    CHECK_EQ(classifyTriangle(1, 2, 3), "invalid");
    CHECK_EQ(classifyTriangle(0, 0, 0), "invalid");
    CHECK_EQ(classifyTriangle(-2, 2, 2), "invalid");
}
TEST("ticketPrice base prices") {
    CHECK_EQ(ticketPrice(8, false, false), 5);
    CHECK_EQ(ticketPrice(30, false, false), 12);
    CHECK_EQ(ticketPrice(65, false, false), 7);
}
TEST("ticketPrice student discount") {
    CHECK_EQ(ticketPrice(30, true, false), 9);
    CHECK_EQ(ticketPrice(12, true, false), 9);
    CHECK_EQ(ticketPrice(10, true, false), 5);
    CHECK_EQ(ticketPrice(70, true, false), 7);
}
TEST("ticketPrice weekend") {
    CHECK_EQ(ticketPrice(70, false, true), 9);
    CHECK_EQ(ticketPrice(20, true, true), 11);
    CHECK_EQ(ticketPrice(5, false, true), 7);
}
