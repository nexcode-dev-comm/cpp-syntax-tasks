#include "check.h"
#include "task.cpp"

TEST("three guesses") {
    CHECK_EQ(check::capture([] { guessingGame(42); }, "10 50 42\n"),
             "Too low\nToo high\nCorrect! You needed 3 tries\n");
}
TEST("right on the first try") {
    CHECK_EQ(check::capture([] { guessingGame(7); }, "7\n"), "Correct! You needed 1 tries\n");
}
TEST("stops reading after the right guess") {
    CHECK_EQ(check::capture([] { guessingGame(5); }, "1\n2\n5\n9\n9\n"),
             "Too low\nToo low\nCorrect! You needed 3 tries\n");
}
TEST("many guesses") {
    CHECK_EQ(check::capture([] { guessingGame(-3); }, "0 -10 -1 -5 -3\n"),
             "Too high\nToo low\nToo high\nToo low\nCorrect! You needed 5 tries\n");
}
