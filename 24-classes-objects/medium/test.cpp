#include "check.h"
#include "task.cpp"

TEST("deposit") {
    BankAccount a;
    a.deposit(100);
    a.deposit(50.5);
    CHECK_NEAR(a.balance, 150.5, 1e-9);
    CHECK_EQ(a.transactions, 2);
}
TEST("deposit ignores amounts <= 0") {
    BankAccount a;
    a.deposit(-10);
    a.deposit(0);
    CHECK_NEAR(a.balance, 0.0, 1e-9);
    CHECK_EQ(a.transactions, 0);
}
TEST("withdraw") {
    BankAccount a;
    a.deposit(100);
    CHECK_EQ(a.withdraw(30), true);
    CHECK_NEAR(a.balance, 70.0, 1e-9);
    CHECK_EQ(a.transactions, 2);
}
TEST("withdraw fails without enough money") {
    BankAccount a;
    a.deposit(20);
    CHECK_EQ(a.withdraw(50), false);
    CHECK_EQ(a.withdraw(-5), false);
    CHECK_NEAR(a.balance, 20.0, 1e-9);
    CHECK_EQ(a.transactions, 1);
}
TEST("transferTo") {
    BankAccount a, b;
    a.deposit(100);
    CHECK_EQ(a.transferTo(b, 40), true);
    CHECK_NEAR(a.balance, 60.0, 1e-9);
    CHECK_NEAR(b.balance, 40.0, 1e-9);
    CHECK_EQ(a.transferTo(b, 1000), false);
    CHECK_NEAR(a.balance, 60.0, 1e-9);
    CHECK_NEAR(b.balance, 40.0, 1e-9);
}
