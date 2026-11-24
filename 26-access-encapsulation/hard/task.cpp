// ============================================================
// 26 - Access Specifiers & Encapsulation | HARD
// ============================================================
// TASK:
//   Write the class SafeBox YOURSELF. Everything it stores must be
//   PRIVATE: the code, whether it is locked, the stored item, and the
//   number of wrong attempts.
//
//   Public interface:
//     SafeBox(std::string code)   -> a new box is LOCKED and empty
//     bool unlock(std::string code)
//          correct code -> unlocks, resets wrong attempts, returns true
//          wrong code   -> returns false and counts a wrong attempt
//          After 3 wrong attempts IN A ROW the box is BLOCKED forever:
//          unlock() always returns false, even with the right code.
//     void lock()
//     bool isLocked()
//     bool isBlocked()
//     bool store(std::string item)  -> only works when unlocked
//                                      (returns false when locked)
//     std::string peek()            -> the stored item, or "" when locked
//     bool changeCode(std::string oldCode, std::string newCode)
//          only works when unlocked AND oldCode is correct
//
// TEST:  ./run.sh 26-access-encapsulation/hard
//        (Windows: run.bat 26-access-encapsulation\hard)
// ============================================================
#include <iostream>
#include <string>

// TODO: write class SafeBox
