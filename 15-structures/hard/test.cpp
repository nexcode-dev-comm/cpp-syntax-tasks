#include "check.h"
#include "task.cpp"

Student group[] = {
    {"Ana", {90, 80, 70}},
    {"Ben", {40, 50, 45}},
    {"Cem", {100, 95, 90}},
    {"Dee", {50, 50, 50}},
};

TEST("averageGrade") {
    CHECK_NEAR(averageGrade(group[0]), 80.0, 1e-9);
    CHECK_NEAR(averageGrade(group[1]), 45.0, 1e-9);
    Student s{"X", {1, 2, 2}};
    CHECK_NEAR(averageGrade(s), 5.0 / 3.0, 1e-9);
}
TEST("bestStudent") {
    CHECK_EQ(bestStudent(group, 4), "Cem");
    CHECK_EQ(bestStudent(group, 2), "Ana");
}
TEST("bestStudent returns the first one on a tie") {
    Student tie[] = {{"First", {60, 60, 60}}, {"Second", {70, 50, 60}}};
    CHECK_EQ(bestStudent(tie, 2), "First");
}
TEST("countPassed") {
    CHECK_EQ(countPassed(group, 4), 3);
    CHECK_EQ(countPassed(group + 1, 1), 0);
}
