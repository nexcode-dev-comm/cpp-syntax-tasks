#include "check.h"
#include "task.cpp"

TEST("turnRight") {
    CHECK_EQ(turnRight(NORTH), EAST);
    CHECK_EQ(turnRight(EAST), SOUTH);
    CHECK_EQ(turnRight(SOUTH), WEST);
    CHECK_EQ(turnRight(WEST), NORTH);
}
TEST("turnLeft") {
    CHECK_EQ(turnLeft(NORTH), WEST);
    CHECK_EQ(turnLeft(WEST), SOUTH);
    CHECK_EQ(turnLeft(SOUTH), EAST);
    CHECK_EQ(turnLeft(EAST), NORTH);
}
TEST("finalDirection") {
    CHECK_EQ(finalDirection(NORTH, "RR"), SOUTH);
    CHECK_EQ(finalDirection(NORTH, "L"), WEST);
    CHECK_EQ(finalDirection(EAST, "LLLL"), EAST);
    CHECK_EQ(finalDirection(SOUTH, ""), SOUTH);
    CHECK_EQ(finalDirection(NORTH, "RRRLR"), WEST);
}
TEST("walk") {
    int x = 99, y = 99;
    walk("FFRFF", x, y);
    CHECK_EQ(x, 2);
    CHECK_EQ(y, 2);
    walk("LFFFLF", x, y);
    CHECK_EQ(x, -3);
    CHECK_EQ(y, -1);
    walk("", x, y);
    CHECK_EQ(x, 0);
    CHECK_EQ(y, 0);
}
