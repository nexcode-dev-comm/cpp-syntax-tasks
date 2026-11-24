#include "check.h"
#include "task.cpp"

TEST("letterPosition of a, m, z") {
    CHECK_EQ(letterPosition('a'), 1);
    CHECK_EQ(letterPosition('m'), 13);
    CHECK_EQ(letterPosition('z'), 26);
}
TEST("shiftLetter forward") {
    CHECK_EQ(shiftLetter('a', 2), 'c');
    CHECK_EQ(shiftLetter('X', 1), 'Y');
    CHECK_EQ(shiftLetter('b', 0), 'b');
}
TEST("shiftLetter backwards") { CHECK_EQ(shiftLetter('e', -4), 'a'); }
TEST("asciiCode") {
    CHECK_EQ(asciiCode('A'), 65);
    CHECK_EQ(asciiCode('a'), 97);
    CHECK_EQ(asciiCode('0'), 48);
}
