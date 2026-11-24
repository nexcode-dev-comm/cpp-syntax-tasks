// ============================================================
// 23 - Lambda Functions | MEDIUM
// ============================================================
// A lambda can CAPTURE variables from outside:
//     int bonus = 10;
//     auto addBonus = [bonus](int x) { return x + bonus; };   // copy
//     auto addLater = [&bonus](int x) { return x + bonus; };  // reference
//
// TASK:
//   1. makeMultiplier(factor): return a lambda that multiplies its
//      argument by factor.
//        auto triple = makeMultiplier(3);  triple(5) -> 15
//
//   2. countIf(arr, size, pred): return how many elements make
//      pred(element) true.
//
//   3. countGreaterThan(arr, size, limit): use countIf together with a
//      lambda that CAPTURES limit.
//
// TEST:  ./run.sh 23-lambda/medium     (Windows: run.bat 23-lambda\medium)
// ============================================================
#include <functional>
#include <iostream>

std::function<int(int)> makeMultiplier(int factor) {
    // TODO
    return [](int x) { return x; };
}

int countIf(const int arr[], int size, std::function<bool(int)> pred) {
    // TODO
    return -1;
}

int countGreaterThan(const int arr[], int size, int limit) {
    // TODO
    return -1;
}
