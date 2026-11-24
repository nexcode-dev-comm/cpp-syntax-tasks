// ============================================================
// 26 - Access Specifiers & Encapsulation | EASY
// ============================================================
// `private` members can only be used INSIDE the class. To read or
// change them from outside you write public "getter" and "setter"
// methods.
//
// TASK:
//   1. Make `salary` PRIVATE (move it below `private:`).
//   2. Complete getSalary() and setSalary(s).
//      setSalary must IGNORE negative values (keep the old salary).
//   3. Complete raise(percent): increase salary by that percentage.
//
// TEST:  ./run.sh 26-access-encapsulation/easy
//        (Windows: run.bat 26-access-encapsulation\easy)
// ============================================================
#include <iostream>
#include <string>

class Employee {
public:
    std::string name;
    int salary = 0;  // TODO: this must become private

    int getSalary() {
        // TODO
        return -1;
    }

    void setSalary(int s) {
        // TODO
    }

    void raise(int percent) {
        // TODO
    }

private:
};
