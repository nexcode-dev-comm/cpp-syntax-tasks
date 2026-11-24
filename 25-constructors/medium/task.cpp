// ============================================================
// 25 - Constructors | MEDIUM
// ============================================================
// TASK:
//   Complete the class Time (24-hour clock).
//   1. Time()             -> 00:00
//   2. Time(h, m)         -> NORMALISE the values:
//        minutes >= 60 roll over into hours:   Time(1, 75)  -> 02:15
//        hours >= 24 wrap around:              Time(25, 0)  -> 01:00
//        (you can assume h and m are never negative)
//   3. toString()          -> "HH:MM" with leading zeros: "09:05"
//   4. addMinutes(m)       -> return a NEW Time that is m minutes later
//                             (m >= 0). The original does not change.
//
//   Tip: use a MEMBER INITIALIZER LIST:
//       Time(int h, int m) : hours(...), minutes(...) {}
//
// TEST:  ./run.sh 25-constructors/medium     (Windows: run.bat 25-constructors\medium)
// ============================================================
#include <iostream>
#include <string>

class Time {
public:
    int hours;
    int minutes;

    Time() {
        // TODO
        hours = -1;
        minutes = -1;
    }

    Time(int h, int m) {
        // TODO
        hours = -1;
        minutes = -1;
    }

    std::string toString() {
        // TODO
        return "";
    }

    Time addMinutes(int m) {
        // TODO
        return *this;
    }
};
