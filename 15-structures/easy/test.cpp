#include "check.h"
#include "task.cpp"

TEST("makeCar fills all members") {
    Car c = makeCar("Ford", "Mustang", 1969);
    CHECK_EQ(c.brand, "Ford");
    CHECK_EQ(c.model, "Mustang");
    CHECK_EQ(c.year, 1969);
}
TEST("describe") {
    Car c;
    c.brand = "BMW";
    c.model = "X5";
    c.year = 1999;
    CHECK_EQ(describe(c), "1999 BMW X5");
}
TEST("isClassic") {
    Car old;
    old.year = 1975;
    Car newer;
    newer.year = 1980;
    CHECK_EQ(isClassic(old), true);
    CHECK_EQ(isClassic(newer), false);
}
