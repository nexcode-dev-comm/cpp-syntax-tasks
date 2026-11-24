#include "check.h"
#include "task.cpp"

TEST("swapPtr") {
    int a = 3, b = 8;
    swapPtr(&a, &b);
    CHECK_EQ(a, 8);
    CHECK_EQ(b, 3);
}
TEST("findMaxPtr points into the array") {
    int arr[] = {4, 9, 2, 9};
    int* p = findMaxPtr(arr, 4);
    CHECK(p == &arr[1]);
    *p = 0;
    CHECK_EQ(arr[1], 0);
}
TEST("findMaxPtr with an empty array") {
    int arr[] = {1};
    CHECK(findMaxPtr(arr, 0) == nullptr);
}
TEST("sumPtr") {
    int arr[] = {1, 2, 3, 4, 5};
    CHECK_EQ(sumPtr(arr, 5), 15);
    CHECK_EQ(sumPtr(arr + 3, 2), 9);
}
