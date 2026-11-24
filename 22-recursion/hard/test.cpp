#include "check.h"
#include "task.cpp"

TEST("hanoi with 1 disk") {
    CHECK_EQ(check::capture([] { hanoi(1, 'A', 'C', 'B'); }), "Move disk 1 from A to C\n");
}
TEST("hanoi with 2 disks") {
    CHECK_EQ(check::capture([] { hanoi(2, 'A', 'C', 'B'); }),
             "Move disk 1 from A to B\nMove disk 2 from A to C\nMove disk 1 from B to C\n");
}
TEST("hanoi with 3 disks") {
    CHECK_EQ(check::capture([] { hanoi(3, 'A', 'C', 'B'); }),
             "Move disk 1 from A to C\nMove disk 2 from A to B\nMove disk 1 from C to B\n"
             "Move disk 3 from A to C\nMove disk 1 from B to A\nMove disk 2 from B to C\n"
             "Move disk 1 from A to C\n");
}
TEST("hanoi with 10 disks makes 1023 moves") {
    std::string out = check::capture([] { hanoi(10, 'A', 'C', 'B'); });
    int lines = 0;
    for (char c : out)
        if (c == '\n') lines++;
    CHECK_EQ(lines, 1023);
}
TEST("toBinary") {
    CHECK_EQ(toBinary(0), "0");
    CHECK_EQ(toBinary(1), "1");
    CHECK_EQ(toBinary(5), "101");
    CHECK_EQ(toBinary(255), "11111111");
    CHECK_EQ(toBinary(1024), "10000000000");
}
TEST("isPalindromeRec") {
    CHECK_EQ(isPalindromeRec("racecar"), true);
    CHECK_EQ(isPalindromeRec("abba"), true);
    CHECK_EQ(isPalindromeRec(""), true);
    CHECK_EQ(isPalindromeRec("a"), true);
    CHECK_EQ(isPalindromeRec("abca"), false);
}
