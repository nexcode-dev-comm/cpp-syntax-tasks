// ============================================================
// 22 - Recursion | HARD
// ============================================================
// TASK:
//   1. hanoi(n, from, to, via): solve the Towers of Hanoi.
//      Move n disks from peg `from` to peg `to`, using `via` as the
//      spare peg. Print every move as:
//          Move disk <k> from <from> to <to>
//      The classic recursive idea:
//        - move n-1 disks from `from` to `via`
//        - move disk n from `from` to `to`
//        - move n-1 disks from `via` to `to`
//      hanoi(2, 'A', 'C', 'B') prints:
//          Move disk 1 from A to B
//          Move disk 2 from A to C
//          Move disk 1 from B to C
//
//   2. toBinary(n): return n (n >= 0) written in binary as a string.
//        toBinary(5) -> "101",  toBinary(0) -> "0"
//
//   3. isPalindromeRec(s): true if s is a palindrome. Use recursion:
//      compare first and last char, then check the middle part.
//
// TEST:  ./run.sh 22-recursion/hard     (Windows: run.bat 22-recursion\hard)
// ============================================================
#include <iostream>
#include <string>

void hanoi(int n, char from, char to, char via) {
    // TODO
}

std::string toBinary(int n) {
    // TODO
    return "";
}

bool isPalindromeRec(std::string s) {
    // TODO
    return false;
}
