// ============================================================
// 02 - Variables & Constants | EASY
// ============================================================
// TASK:
//   Inside printPerson():
//   1. Create a std::string variable `name` with the value "John"
//   2. Create an int variable `age` with the value 35
//   3. Create a double variable `height` with the value 1.75
//   4. Print, using those variables (not by typing the values!):
//
//        John is 35 years old and 1.75m tall
//
//      followed by a new line.
//
// TEST:  ./run.sh 02-variables/easy     (Windows: run.bat 02-variables\easy)
// ============================================================
#include <iostream>
#include <string>
using namespace std;
void printPerson() {
    // TODO
    string name = "John";     
    int age = 35;
    double height = 1.75;
    cout << name << " is " << age
        << " years old and " << height
        << "m tall" << endl;
}
