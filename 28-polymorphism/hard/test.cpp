#include "check.h"
#include "task.cpp"

TEST("Salaried") {
    Salaried s("Ana", 3000);
    CHECK_NEAR(s.pay(), 3000.0, 1e-9);
    CHECK_EQ(s.payslip(), "Ana: 3000");
}
TEST("Hourly without overtime") {
    Hourly h("Ben", 10, 40);
    CHECK_NEAR(h.pay(), 400.0, 1e-9);
}
TEST("Hourly with overtime") {
    Hourly h("Ben", 10, 45);
    CHECK_NEAR(h.pay(), 475.0, 1e-9);
    CHECK_EQ(h.payslip(), "Ben: 475");
}
TEST("Commission") {
    Commission c("Cem", 1000, 20000, 5);
    CHECK_NEAR(c.pay(), 2000.0, 1e-9);
}
TEST("highestPaid and payroll") {
    Salaried a("Ana", 3000);
    Hourly b("Ben", 50, 60);
    Commission c("Cem", 1000, 20000, 5);
    Employee* staff[] = {&a, &b, &c};
    CHECK_EQ(highestPaid(staff, 3)->getName(), "Ben");
    CHECK_NEAR(payroll(staff, 3), 3000 + 3500 + 2000, 1e-9);
    Employee* two[] = {&c, &a};
    CHECK_EQ(highestPaid(two, 2)->getName(), "Ana");
}
