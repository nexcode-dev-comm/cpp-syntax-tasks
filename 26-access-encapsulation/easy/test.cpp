#include "check.h"
#include "task.cpp"

template <class T, class = void>
struct salaryIsPublic : std::false_type {};
template <class T>
struct salaryIsPublic<T, std::void_t<decltype(std::declval<T&>().salary)>> : std::true_type {};

TEST("salary is private") { CHECK(!salaryIsPublic<Employee>::value); }
TEST("starts at 0") {
    Employee e;
    CHECK_EQ(e.getSalary(), 0);
}
TEST("setSalary and getSalary") {
    Employee e;
    e.setSalary(3000);
    CHECK_EQ(e.getSalary(), 3000);
}
TEST("setSalary ignores negative values") {
    Employee e;
    e.setSalary(3000);
    e.setSalary(-100);
    CHECK_EQ(e.getSalary(), 3000);
}
TEST("raise") {
    Employee e;
    e.setSalary(2000);
    e.raise(10);
    CHECK_EQ(e.getSalary(), 2200);
}
