#include "check.h"
#include "task.cpp"

template <class T, class = void>
struct balanceIsPublic : std::false_type {};
template <class T>
struct balanceIsPublic<T, std::void_t<decltype(std::declval<T&>().balance)>> : std::true_type {};

TEST("Account") {
    Account a(100);
    CHECK_NEAR(a.getBalance(), 100.0, 1e-9);
    CHECK(!balanceIsPublic<Account>::value);
}
TEST("SavingsAccount adds interest") {
    SavingsAccount s(200, 5);
    s.addInterest();
    CHECK_NEAR(s.getBalance(), 210.0, 1e-9);
    s.addInterest();
    CHECK_NEAR(s.getBalance(), 220.5, 1e-9);
}
TEST("Logger") {
    Logger l;
    l.log();
    l.log();
    CHECK_EQ(l.getLogCount(), 2);
}
TEST("AuditedSavings inherits from both") {
    CHECK((std::is_base_of<SavingsAccount, AuditedSavings>::value));
    CHECK((std::is_base_of<Logger, AuditedSavings>::value));
}
TEST("AuditedSavings adds interest and logs") {
    AuditedSavings a(1000, 10);
    a.addInterestLogged();
    a.addInterestLogged();
    CHECK_NEAR(a.getBalance(), 1210.0, 1e-9);
    CHECK_EQ(a.getLogCount(), 2);
}
