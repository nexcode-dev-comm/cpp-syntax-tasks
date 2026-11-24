// ============================================================
// 23 - Lambda Functions | EASY
// ============================================================
// A lambda is a small function without a name:
//     auto add = [](int a, int b) { return a + b; };
//     add(2, 3);   // 5
// std::function<int(int)> is a type that can hold any function that
// takes an int and returns an int - including lambdas.
//
// TASK:
//   1. applyTwice(f, x): return f(f(x)).
//   2. squareAll(arr, size): inside the function, create a lambda
//      that squares a number, and use it to square every element.
//   3. getAdder(): return a lambda that takes two ints and returns
//      their sum.
//
// TEST:  ./run.sh 23-lambda/easy     (Windows: run.bat 23-lambda\easy)
// ============================================================
#include <functional>
#include <iostream>

int applyTwice(std::function<int(int)> f, int x) {
    // TODO
    return 0;
}

void squareAll(int arr[], int size) {
    // TODO
}

std::function<int(int, int)> getAdder() {
    // TODO
    return [](int, int) { return 0; };
}
