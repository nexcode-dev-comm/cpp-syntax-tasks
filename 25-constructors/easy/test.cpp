#include "check.h"
#include "task.cpp"

TEST("constructor with parameters") {
    Car c("Ford", "Mustang", 1969);
    CHECK_EQ(c.brand, "Ford");
    CHECK_EQ(c.model, "Mustang");
    CHECK_EQ(c.year, 1969);
}
TEST("default constructor") {
    Car c;
    CHECK_EQ(c.brand, "Unknown");
    CHECK_EQ(c.model, "Unknown");
    CHECK_EQ(c.year, 2000);
}
TEST("describe") {
    Car c("BMW", "X5", 1999);
    CHECK_EQ(c.describe(), "BMW X5 (1999)");
}
