#include "check.h"
#include "task.cpp"

TEST("Student stores everything") {
    Student s("Ana", 20, "MIT");
    CHECK_EQ(s.name, "Ana");
    CHECK_EQ(s.age, 20);
    CHECK_EQ(s.school, "MIT");
}
TEST("Student::introduce") {
    Student s("Ana", 20, "MIT");
    CHECK_EQ(s.introduce(), "I am Ana, 20, studying at MIT");
}
TEST("GradStudent stores everything") {
    GradStudent g("Li", 27, "ETH", "robots");
    CHECK_EQ(g.name, "Li");
    CHECK_EQ(g.age, 27);
    CHECK_EQ(g.school, "ETH");
    CHECK_EQ(g.thesis, "robots");
}
TEST("GradStudent::introduce") {
    GradStudent g("Li", 27, "ETH", "robots");
    CHECK_EQ(g.introduce(), "I am Li, 27, studying at ETH (thesis: robots)");
}
