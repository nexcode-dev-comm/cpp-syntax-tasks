#include "check.h"
#include "task.cpp"

TEST("nextId counts up and tickets are independent") {
    CHECK_EQ(nextId(), 1);
    CHECK_EQ(nextId(), 2);
    CHECK_EQ(makeTicket(), "T-001");
    CHECK_EQ(nextId(), 3);
    CHECK_EQ(makeTicket(), "T-002");
}
TEST("makeTicket pads to three digits") {
    for (int i = 3; i < 10; i++) makeTicket();
    CHECK_EQ(makeTicket(), "T-010");
    for (int i = 11; i < 123; i++) makeTicket();
    CHECK_EQ(makeTicket(), "T-123");
}
TEST("scopeQuiz") { CHECK_EQ(scopeQuiz(), 101); }
