#include "check.h"
#include "task.cpp"

TEST("makeRange") {
    int* r = makeRange(5);
    CHECK(r != nullptr);
    if (r) {
        CHECK(r[0] == 1 && r[1] == 2 && r[2] == 3 && r[3] == 4 && r[4] == 5);
        delete[] r;
    }
}
TEST("reverseWithPointers") {
    int a[] = {1, 2, 3, 4, 5};
    reverseWithPointers(a, 5);
    CHECK(a[0] == 5 && a[1] == 4 && a[2] == 3 && a[3] == 2 && a[4] == 1);
    int b[] = {7, 8};
    reverseWithPointers(b, 2);
    CHECK(b[0] == 8 && b[1] == 7);
}
TEST("resize bigger") {
    int* a = new int[3]{1, 2, 3};
    int* b = resize(a, 3, 5);
    CHECK(b != a);
    CHECK(b[0] == 1 && b[1] == 2 && b[2] == 3 && b[3] == 0 && b[4] == 0);
    if (b != a) delete[] b;
}
TEST("resize smaller") {
    int* a = new int[4]{9, 8, 7, 6};
    int* b = resize(a, 4, 2);
    CHECK(b != a);
    CHECK(b[0] == 9 && b[1] == 8);
    if (b != a) delete[] b;
}
