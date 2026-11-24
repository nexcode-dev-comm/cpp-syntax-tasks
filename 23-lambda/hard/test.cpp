#include "check.h"
#include "task.cpp"

TEST("makeCounter counts") {
    auto c = makeCounter();
    CHECK_EQ(c(), 1);
    CHECK_EQ(c(), 2);
    CHECK_EQ(c(), 3);
}
TEST("counters are independent") {
    auto a = makeCounter();
    auto b = makeCounter();
    a();
    a();
    CHECK_EQ(b(), 1);
    CHECK_EQ(a(), 3);
}
TEST("compose") {
    auto plus1 = [](int x) { return x + 1; };
    auto times2 = [](int x) { return x * 2; };
    CHECK_EQ(compose(plus1, times2)(5), 11);
    CHECK_EQ(compose(times2, plus1)(5), 12);
}
static bool equal(int a[], int b[], int n) {
    for (int i = 0; i < n; i++)
        if (a[i] != b[i]) return false;
    return true;
}
TEST("sortBy ascending and descending") {
    int a[] = {5, 2, 9, 1, 7};
    sortBy(a, 5, [](int x, int y) { return x < y; });
    int asc[] = {1, 2, 5, 7, 9};
    CHECK(equal(a, asc, 5));
    sortBy(a, 5, [](int x, int y) { return x > y; });
    int desc[] = {9, 7, 5, 2, 1};
    CHECK(equal(a, desc, 5));
}
TEST("sortBy last digit") {
    int a[] = {31, 12, 43, 20};
    sortBy(a, 4, [](int x, int y) { return x % 10 < y % 10; });
    int expected[] = {20, 31, 12, 43};
    CHECK(equal(a, expected, 4));
}
