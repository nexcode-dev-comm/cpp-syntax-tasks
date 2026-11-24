#include "check.h"
#include "task.cpp"

TEST("reduces to simplest form") {
    Fraction f(2, 4);
    CHECK_EQ(f.num, 1);
    CHECK_EQ(f.den, 2);
    Fraction g(12, 18);
    CHECK_EQ(g.num, 2);
    CHECK_EQ(g.den, 3);
}
TEST("denominator is always positive") {
    Fraction f(3, -6);
    CHECK_EQ(f.num, -1);
    CHECK_EQ(f.den, 2);
    Fraction g(-3, -9);
    CHECK_EQ(g.num, 1);
    CHECK_EQ(g.den, 3);
}
TEST("zero, default denominator, zero denominator") {
    Fraction z(0, 5);
    CHECK_EQ(z.num, 0);
    CHECK_EQ(z.den, 1);
    Fraction w(7);
    CHECK_EQ(w.num, 7);
    CHECK_EQ(w.den, 1);
    Fraction bad(4, 0);
    CHECK_EQ(bad.num, 0);
    CHECK_EQ(bad.den, 1);
}
TEST("toString") {
    CHECK_EQ(Fraction(3, 4).toString(), "3/4");
    CHECK_EQ(Fraction(-1, 2).toString(), "-1/2");
    CHECK_EQ(Fraction(4, 2).toString(), "2");
    CHECK_EQ(Fraction(-10, 2).toString(), "-5");
    CHECK_EQ(Fraction(0, 3).toString(), "0");
}
TEST("add") {
    CHECK_EQ(Fraction(1, 2).add(Fraction(1, 3)).toString(), "5/6");
    CHECK_EQ(Fraction(1, 2).add(Fraction(1, 2)).toString(), "1");
    CHECK_EQ(Fraction(1, 4).add(Fraction(-3, 4)).toString(), "-1/2");
}
TEST("multiply") {
    CHECK_EQ(Fraction(2, 3).multiply(Fraction(3, 4)).toString(), "1/2");
    CHECK_EQ(Fraction(-2, 5).multiply(Fraction(5)).toString(), "-2");
}
TEST("equals") {
    CHECK_EQ(Fraction(1, 2).equals(Fraction(50, 100)), true);
    CHECK_EQ(Fraction(1, 2).equals(Fraction(-1, -2)), true);
    CHECK_EQ(Fraction(1, 2).equals(Fraction(1, 3)), false);
}
