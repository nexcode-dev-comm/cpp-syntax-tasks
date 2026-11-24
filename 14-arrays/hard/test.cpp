#include "check.h"
#include "task.cpp"

TEST("diagonalSum") {
    int m[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    CHECK_EQ(diagonalSum(m), 25);
    int z[3][3] = {{0, 9, 0}, {9, 1, 9}, {0, 9, 0}};
    CHECK_EQ(diagonalSum(z), 1);
}
TEST("isMagicSquare: a magic square") {
    int m[3][3] = {{2, 7, 6}, {9, 5, 1}, {4, 3, 8}};
    CHECK_EQ(isMagicSquare(m), true);
}
TEST("isMagicSquare: rows equal but columns are not") {
    int m[3][3] = {{1, 2, 3}, {3, 2, 1}, {2, 2, 2}};
    CHECK_EQ(isMagicSquare(m), false);
}
TEST("isMagicSquare: rows and columns equal but diagonals are not") {
    int m[3][3] = {{1, 2, 3}, {2, 3, 1}, {3, 1, 2}};
    CHECK_EQ(isMagicSquare(m), false);
}
TEST("transpose") {
    int m[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    transpose(m);
    int expected[3][3] = {{1, 4, 7}, {2, 5, 8}, {3, 6, 9}};
    bool same = true;
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            if (m[i][j] != expected[i][j]) same = false;
    CHECK(same);
}
