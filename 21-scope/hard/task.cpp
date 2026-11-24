// ============================================================
// 21 - Scope | HARD
// ============================================================
// A `static` LOCAL variable is created only once and keeps its value
// between function calls - but, unlike a global, no other function
// can see it.
//
// TASK:
//   1. nextId(): returns 1 the first time it is called, then 2, 3, ...
//      Use a static local variable. No globals!
//
//   2. makeTicket(): returns "T-001", "T-002", ... "T-010", ... "T-123".
//      It has its OWN counter, separate from nextId().
//      (Always three digits, padded with zeros.)
//
//   3. scopeQuiz(): just return the number this code would print -
//      work it out on paper first, then check your answer by running it.
//          int x = 1;
//          {
//              int x = 2;
//              x += 10;
//          }
//          x += 100;
//          // print x
//
// TEST:  ./run.sh 21-scope/hard     (Windows: run.bat 21-scope\hard)
// ============================================================
#include <iostream>
#include <string>

int nextId() {
    // TODO
    return 0;
}

std::string makeTicket() {
    // TODO
    return "";
}

int scopeQuiz() {
    // TODO: return the answer
    return 0;
}
