// ============================================================
// 01 - Output & Comments | MEDIUM
// ============================================================
// TASK:
//   Complete printQuote() so it prints exactly these two lines:
//
//     She said: "C++ is fun!"
//     Name:<TAB>Bjarne
//
//   <TAB> means one tab character. You will need escape sequences:
//     \"  -> a double quote
//     \t  -> a tab
//     \n  -> a new line
//
// TEST:  ./run.sh 01-output/medium     (Windows: run.bat 01-output\medium)
// ============================================================

#include <iostream>
using namespace std;

void printQuote() {
    cout << "She said: \"C++ is fun!\"\n";
    cout << "Name:\tBjarne\n";
}

