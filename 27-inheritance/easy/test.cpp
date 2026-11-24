#include "check.h"
#include "task.cpp"

TEST("Dog is an Animal") { CHECK((std::is_base_of<Animal, Dog>::value)); }
TEST("bark uses the inherited name") {
    Dog d;
    d.name = "Rex";
    CHECK_EQ(d.bark(), "Rex says Woof!");
}
TEST("describe extends the base version") {
    Dog d;
    d.name = "Rex";
    CHECK_EQ(d.describe(), "Rex is an animal and a good dog");
}
