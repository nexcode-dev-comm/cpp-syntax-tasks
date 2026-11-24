// ============================================================
// 16 - Enums | MEDIUM
// ============================================================
// A traffic light goes RED -> GREEN -> YELLOW -> RED -> ...
//
// TASK:
//   1. nextLight(c): return the colour that comes after c.
//   2. waitSeconds(c): RED 30, GREEN 25, YELLOW 5.
//   3. cycleTime(start, changes): starting at `start`, how many
//      seconds pass while the light changes `changes` times?
//      (Add the wait time of every colour you leave.)
//        cycleTime(RED, 1) -> 30
//        cycleTime(RED, 3) -> 30 + 25 + 5 = 60
//
//   Use a switch on the enum.
//
// TEST:  ./run.sh 16-enums/medium     (Windows: run.bat 16-enums\medium)
// ============================================================
#include <iostream>

enum Color { RED, YELLOW, GREEN };

Color nextLight(Color c) {
    // TODO
    return c;
}

int waitSeconds(Color c) {
    // TODO
    return 0;
}

int cycleTime(Color start, int changes) {
    // TODO
    return 0;
}
