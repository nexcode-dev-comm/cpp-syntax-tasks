// ============================================================
// 03 - User Input | HARD
// ============================================================
// TASK:
//   Complete profile(). The input has three lines:
//     line 1: a first name (one word)
//     line 2: an age (whole number)
//     line 3: a city - it may contain SPACES, e.g. "New York"
//
//   Print:   <name> (<age>) lives in <city>
//   followed by a new line.
//
//   Hint: std::cin >> reads only one word, so use std::getline for
//   the city. Careful: after `std::cin >> age` the new line is still
//   waiting in the input - you have to skip it first
//   (look up std::cin.ignore() or std::ws).
//
// EXAMPLE:
//   input:   Ana
//            20
//            New York
//   output:  Ana (20) lives in New York
//
// TEST:  ./run.sh 03-user-input/hard     (Windows: run.bat 03-user-input\hard)
// ============================================================
#include <iostream>
#include <string>
using namespace std;

void profile() {
    // TODO
    string name;
    int age;
    string city;
    cin >> name;
    cin >> age;
    cin.ignore();
    getline(cin, city);
    cout << name << " (" << age << ") lives in " << city << "\n";
}
