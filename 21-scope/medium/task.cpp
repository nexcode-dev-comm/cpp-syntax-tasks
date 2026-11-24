// ============================================================
// 21 - Scope | MEDIUM  (find and fix the bugs)
// ============================================================
// The code below compiles, but it does not work. Every bug is a
// SCOPE problem: a variable is declared in the wrong place, or a
// local variable hides ("shadows") the global one.
//
// TASK:
//   Fix the three functions so that:
//   1. addToTotal(x) adds x to the GLOBAL variable `total`.
//   2. sumOfList(arr, size) returns the sum of the array.
//   3. countBig(arr, size) returns how many elements are > 10.
//
//   Keep the existing structure - only move or remove declarations.
//
// TEST:  ./run.sh 21-scope/medium     (Windows: run.bat 21-scope\medium)
// ============================================================
#include <iostream>

int total = 0;

void addToTotal(int x) {
    int total = 0;
    total += x;
}

int sumOfList(int arr[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        int sum = 0;
        sum += arr[i];
    }
    return sum;
}

int countBig(int arr[], int size) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] > 10) {
            int count = 0;
            count++;
        }
    }
    return count;
}
