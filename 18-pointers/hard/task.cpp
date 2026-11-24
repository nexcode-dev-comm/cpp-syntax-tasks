// ============================================================
// 18 - Pointers | HARD  (pointers + dynamic memory)
// ============================================================
// `new` creates memory at run time, `delete` frees it again:
//     int* one = new int(5);      delete one;
//     int* many = new int[10];    delete[] many;
//
// TASK:
//   1. makeRange(n): create a NEW array of n ints filled with
//      1, 2, ..., n and return the pointer. (The tests delete it.)
//
//   2. reverseWithPointers(arr, size): reverse the array using two
//      pointers - one starting at the front, one at the back - that
//      walk towards each other. Don't use arr[i].
//
//   3. resize(arr, oldSize, newSize): create a new array of newSize
//      ints, copy the old values (as many as fit), fill any extra
//      places with 0, DELETE the old array and return the new one.
//
// TEST:  ./run.sh 18-pointers/hard     (Windows: run.bat 18-pointers\hard)
// ============================================================
#include <iostream>

int* makeRange(int n) {
    // TODO
    return nullptr;
}

void reverseWithPointers(int* arr, int size) {
    // TODO
}

int* resize(int* arr, int oldSize, int newSize) {
    // TODO
    return arr;
}
