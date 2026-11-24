// ============================================================
// 16 - Enums | EASY
// ============================================================
// TASK:
//   1. levelName(level): return "Low", "Medium" or "High".
//   2. levelValue(level): return the number C++ stores for the enum
//      value (LOW is 0, MEDIUM is 1, HIGH is 2). Hint: an enum
//      converts to int automatically.
//   3. fromNumber(n): 0 -> LOW, 1 -> MEDIUM, 2 -> HIGH.
//
// TEST:  ./run.sh 16-enums/easy     (Windows: run.bat 16-enums\easy)
// ============================================================
#include <iostream>
#include <string>

enum Level { LOW, MEDIUM, HIGH };

std::string levelName(Level level) {
    // TODO
    return "";
}

int levelValue(Level level) {
    // TODO
    return -1;
}

Level fromNumber(int n) {
    // TODO
    return HIGH;
}
