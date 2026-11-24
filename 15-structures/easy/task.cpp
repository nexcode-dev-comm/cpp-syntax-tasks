// ============================================================
// 15 - Structures | EASY
// ============================================================
// The struct Car is already defined for you.
//
// TASK:
//   1. makeCar(brand, model, year): create a Car, fill in its three
//      members and return it.
//   2. describe(car): return "<year> <brand> <model>".
//        describe(makeCar("Ford", "Mustang", 1969)) -> "1969 Ford Mustang"
//   3. isClassic(car): true if the car was made before 1980.
//
// TEST:  ./run.sh 15-structures/easy     (Windows: run.bat 15-structures\easy)
// ============================================================
#include <iostream>
#include <string>

struct Car {
    std::string brand;
    std::string model;
    int year;
};

Car makeCar(std::string brand, std::string model, int year) {
    Car car;
    // TODO
    return car;
}

std::string describe(Car car) {
    // TODO
    return "";
}

bool isClassic(Car car) {
    // TODO
    return false;
}
