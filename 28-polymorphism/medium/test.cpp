#include "check.h"
#include "task.cpp"

TEST("Shape is abstract") { CHECK(std::is_abstract<Shape>::value); }
TEST("areas") {
    CHECK_NEAR(Circle(1).area(), 3.14159265, 1e-6);
    CHECK_NEAR(Rectangle(3, 4).area(), 12.0, 1e-9);
    CHECK_NEAR(Triangle(3, 4).area(), 6.0, 1e-9);
}
TEST("names") {
    CHECK_EQ(Circle(1).name(), "Circle");
    CHECK_EQ(Rectangle(1, 1).name(), "Rectangle");
    CHECK_EQ(Triangle(1, 1).name(), "Triangle");
}
TEST("totalArea and largestName through base pointers") {
    Circle c(2);
    Rectangle r(5, 2);
    Triangle t(10, 4);
    Shape* shapes[] = {&r, &c, &t};
    CHECK_NEAR(totalArea(shapes, 3), 10 + 12.56637061 + 20, 1e-6);
    CHECK_EQ(largestName(shapes, 3), "Triangle");
    CHECK_EQ(largestName(shapes, 2), "Circle");
}
