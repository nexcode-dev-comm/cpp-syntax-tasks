// ============================================================
// 03 - User Input | EASY
// ============================================================
// TASK:
//   Complete greet(). It must:
//   1. Read ONE word (a name) from the keyboard using std::cin
//   2. Print:  Hello, <name>!   followed by a new line
//
//   Do not print anything else (no "Enter your name:" prompt).
//
// EXAMPLE:
//   input:   Ana
//   output:  Hello, Ana!
//
// TEST:  ./run.sh 03-user-input/easy     (Windows: run.bat 03-user-input\easy)
// ============================================================
#include <iostream>
#include <string>
using namespace std;
void greet() {
    string name;
    cin >> name;
    cout << "Hello, " << name << "!" << endl;
}