// ============================================================
// 03 - User Input | MEDIUM
// ============================================================
// TASK:
//   Complete calculator(). It must:
//   1. Read two whole numbers x and y with std::cin
//   2. Print three lines:
//        x + y = <sum>
//        x - y = <difference>
//        x * y = <product>
//      (with the real numbers instead of x and y)
//
//   Do not print any prompts.
//
// EXAMPLE:
//   input:   7 3
//   output:  7 + 3 = 10
//            7 - 3 = 4
//            7 * 3 = 21
//
// TEST:  ./run.sh 03-user-input/medium     (Windows: run.bat 03-user-input\medium)
// ============================================================
#include <iostream>
using namespace std;

void calculator() {
    int x, y;

    cin >> x;
    cin >> y;

    cout << x << " + " << y << " = " << x + y << "\n";
    cout << x << " - " << y << " = " << x - y << "\n";
    cout << x << " * " << y << " = " << x * y << "\n";
}
