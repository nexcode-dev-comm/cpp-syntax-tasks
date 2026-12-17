// ============================================================
// 02 - Variables & Constants | MEDIUM
// ============================================================
// TASK:
//   Complete totalSeconds(days, hours, minutes) so it returns the
//   total number of seconds in that amount of time.
//
//   Declare these as CONSTANTS (use the `const` keyword) and use them:
//     SECONDS_PER_MINUTE = 60
//     MINUTES_PER_HOUR   = 60
//     HOURS_PER_DAY      = 24
//
//   The result can be big, so it is a `long long`.
//
// EXAMPLES:
//   totalSeconds(0, 0, 1)  -> 60
//   totalSeconds(0, 1, 0)  -> 3600
//   totalSeconds(1, 2, 3)  -> 93780
//
// TEST:  ./run.sh 02-variables/medium     (Windows: run.bat 02-variables\medium)
// ============================================================
#include <iostream>

long long totalSeconds(int days, int hours, int minutes) {
    // TODO
    const int SECONDS_PER_MINUTE = 60;
    const int MINUTES_PER_HOUR = 60;
    const int HOURS_PER_DAY = 24;
    
    return (long long)days * HOURS_PER_DAY * MINUTES_PER_HOUR * SECONDS_PER_MINUTE
         + (long long)hours * MINUTES_PER_HOUR * SECONDS_PER_MINUTE
         + (long long)minutes * SECONDS_PER_MINUTE; 
}
