#include "check.h"
#include "task.cpp"

TEST("area and perimeter") {
    Rectangle r;
    r.width = 3;
    r.height = 4;
    CHECK_EQ(r.area(), 12);
    CHECK_EQ(r.perimeter(), 14);
}
TEST("isSquare") {
    Rectangle r;
    r.width = 5;
    r.height = 5;
    CHECK_EQ(r.isSquare(), true);
    r.height = 6;
    CHECK_EQ(r.isSquare(), false);
}
TEST("scale changes the object") {
    Rectangle r;
    r.width = 2;
    r.height = 3;
    r.scale(10);
    CHECK_EQ(r.width, 20);
    CHECK_EQ(r.height, 30);
    CHECK_EQ(r.area(), 600);
}
TEST("two objects are independent") {
    Rectangle a, b;
    a.width = 1;
    a.height = 1;
    b.width = 7;
    b.height = 2;
    a.scale(3);
    CHECK_EQ(a.area(), 9);
    CHECK_EQ(b.area(), 14);
}
