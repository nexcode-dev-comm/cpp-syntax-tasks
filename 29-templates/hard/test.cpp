#include "check.h"
#include "task.cpp"

TEST("empty stack") {
    Stack<int> s;
    CHECK_EQ(s.isEmpty(), true);
    CHECK_EQ(s.size(), 0);
    CHECK_EQ(s.pop(), false);
    CHECK_EQ(s.top(), 0);
}
TEST("push and pop are last in, first out") {
    Stack<int> s;
    s.push(1);
    s.push(2);
    s.push(3);
    CHECK_EQ(s.size(), 3);
    CHECK_EQ(s.top(), 3);
    s.pop();
    CHECK_EQ(s.top(), 2);
    s.pop();
    s.pop();
    CHECK_EQ(s.isEmpty(), true);
}
TEST("stack of strings") {
    Stack<std::string> s;
    s.push("a");
    s.push("b");
    CHECK_EQ(s.top(), "b");
}
TEST("stack is full at 100") {
    Stack<char> s;
    for (int i = 0; i < 100; i++) CHECK_EQ(s.push('x'), true);
    CHECK_EQ(s.push('y'), false);
    CHECK_EQ(s.size(), 100);
    CHECK_EQ(s.top(), 'x');
}
TEST("Pair") {
    Pair<std::string, int> p("age", 30);
    CHECK_EQ(p.first, "age");
    CHECK_EQ(p.second, 30);
    Pair<int, std::string> q = p.swapped();
    CHECK_EQ(q.first, 30);
    CHECK_EQ(q.second, "age");
}
