// ============================================================
// 02 - Variables & Constants | HARD
// ============================================================
// TASK:
//   Complete printDuration(totalSeconds). It must print the time split
//   into hours, minutes and seconds in this exact format:
//
//     3661 seconds = 1 hours, 1 minutes, 1 seconds
//
//   followed by a new line.
//
//   Store each part in its own variable (hours, minutes, seconds).
//   Hint: integer division (/) and remainder (%) are your friends.
//
// EXAMPLES:
//   printDuration(59)    prints  "59 seconds = 0 hours, 0 minutes, 59 seconds\n"
//   printDuration(7322)  prints  "7322 seconds = 2 hours, 2 minutes, 2 seconds\n"
//
// TEST:  ./run.sh 02-variables/hard     (Windows: run.bat 02-variables\hard)
// ============================================================
#include <iostream>

void printDuration(int totalSeconds) {
    int hours = totalSeconds / 3600;
    int remainingSeconds = totalSeconds % 3600;

    int minutes = remainingSeconds / 60;
    int seconds = remainingSeconds % 60;

    std::cout << totalSeconds << " seconds = "
              << hours << " hours, "
              << minutes << " minutes, "
              << seconds << " seconds\n";
}
