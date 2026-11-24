// ============================================================
// 26 - Access Specifiers & Encapsulation | MEDIUM
// ============================================================
// TASK:
//   Complete the class Temperature. It stores the temperature ONLY in
//   Celsius (private), but can be read and set in both units.
//
//     bool setCelsius(c)      -> reject (return false, change nothing)
//                                anything below absolute zero -273.15
//     double getCelsius()
//     bool setFahrenheit(f)   -> convert: C = (F - 32) * 5 / 9,
//                                same absolute-zero rule
//     double getFahrenheit()  -> F = C * 9 / 5 + 32
//     std::string feeling()   -> "freezing" below 0 C,
//                                "cold" below 15, "warm" below 25,
//                                otherwise "hot"
//
// TEST:  ./run.sh 26-access-encapsulation/medium
//        (Windows: run.bat 26-access-encapsulation\medium)
// ============================================================
#include <iostream>
#include <string>

class Temperature {
private:
    double celsius = 0;

public:
    bool setCelsius(double c) {
        // TODO
        return false;
    }

    double getCelsius() {
        // TODO
        return -999;
    }

    bool setFahrenheit(double f) {
        // TODO
        return false;
    }

    double getFahrenheit() {
        // TODO
        return -999;
    }

    std::string feeling() {
        // TODO
        return "";
    }
};
