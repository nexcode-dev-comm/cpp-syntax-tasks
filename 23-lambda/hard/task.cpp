// ============================================================
// 23 - Lambda Functions | HARD
// ============================================================
// TASK:
//   1. makeCounter(): return a lambda that returns 1, 2, 3, ... on
//      each call. Every counter is independent.
//      Hint: capture a variable BY VALUE and mark the lambda `mutable`:
//          [count = 0]() mutable { ... }
//
//   2. compose(f, g): return a NEW function h with h(x) = f(g(x)).
//
//   3. sortBy(arr, size, before): sort the array using any simple
//      sorting algorithm (e.g. bubble sort), where before(a, b)
//      returns true if a must come before b.
//        sortBy(a, n, [](int x, int y) { return x > y; })  // descending
//
// TEST:  ./run.sh 23-lambda/hard     (Windows: run.bat 23-lambda\hard)
// ============================================================
#include <functional>
#include <iostream>

std::function<int()> makeCounter() {
    // TODO
    return [] { return 0; };
}

std::function<int(int)> compose(std::function<int(int)> f, std::function<int(int)> g) {
    // TODO
    return g;
}

void sortBy(int arr[], int size, std::function<bool(int, int)> before) {
    // TODO
}
