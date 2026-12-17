// ============================================================
// 01 - Output & Comments | HARD
// ============================================================
// TASK:
//   Complete printCat() so it prints EXACTLY this (3 lines):
//
//      /\_/\
//     ( o.o )  "meow"
//      > ^ <<TAB>\n means new line
//
//   Notes:
//   - Line 1 and line 3 start with ONE space.
//   - <TAB> is one tab character.
//   - On line 3 the characters \ and n must be PRINTED literally
//     (a backslash followed by the letter n), not a new line.
//   - Every line ends with a real new line.
//   Hint: a backslash is written as \\ inside a string.
//
// TEST:  ./run.sh 01-output/hard     (Windows: run.bat 01-output\hard)
// ============================================================
#include <iostream>
using namespace std;
void printCat() {
    cout << " /\\_/\\\n";
    cout << "( o.o )  \"meow\"\n";
    cout << " > ^ <\t\\n means new line\n";
}