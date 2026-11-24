// ============================================================
// 25 - Constructors | EASY
// ============================================================
// A constructor is a special method that runs automatically when an
// object is created. It has the same name as the class and no return
// type.
//
// TASK:
//   1. Complete the constructor Car(brand, model, year) so it stores
//      its parameters in the attributes.
//   2. Complete the DEFAULT constructor Car() so a car created without
//      arguments is  "Unknown", "Unknown", 2000.
//   3. Complete describe() -> "<brand> <model> (<year>)"
//
// TEST:  ./run.sh 25-constructors/easy     (Windows: run.bat 25-constructors\easy)
// ============================================================
#include <iostream>
#include <string>

class Car {
public:
    std::string brand;
    std::string model;
    int year;

    Car() {
        // TODO
        year = 0;
    }

    Car(std::string b, std::string m, int y) {
        // TODO
        year = 0;
    }

    std::string describe() {
        // TODO
        return "";
    }
};
