#include "check.h"
#include "task.cpp"

TEST("midpoint") {
    Point a{0, 0}, b{4, 6};
    Point m = midpoint(a, b);
    CHECK_EQ(m.x, 2);
    CHECK_EQ(m.y, 3);
    Point c{-2, 8}, d{2, -8};
    Point n = midpoint(c, d);
    CHECK_EQ(n.x, 0);
    CHECK_EQ(n.y, 0);
}
TEST("manhattan") {
    CHECK_EQ(manhattan(Point{0, 0}, Point{3, 4}), 7);
    CHECK_EQ(manhattan(Point{5, 5}, Point{1, 1}), 8);
    CHECK_EQ(manhattan(Point{2, 2}, Point{2, 2}), 0);
}
TEST("moveBy returns a moved copy") {
    Point p{1, 2};
    Point q = moveBy(p, 10, -5);
    CHECK_EQ(q.x, 11);
    CHECK_EQ(q.y, -3);
    CHECK_EQ(p.x, 1);
}
