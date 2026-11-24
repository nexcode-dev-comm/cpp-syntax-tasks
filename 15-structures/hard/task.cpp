// ============================================================
// 15 - Structures | HARD
// ============================================================
// A struct can contain an array.
//
// TASK:
//   1. averageGrade(s): the average of the student's 3 grades (double).
//   2. bestStudent(students, n): return the NAME of the student with
//      the highest average. If two are equal, return the first one.
//   3. countPassed(students, n): how many students have an average
//      of at least 50.
//
// TEST:  ./run.sh 15-structures/hard     (Windows: run.bat 15-structures\hard)
// ============================================================
#include <iostream>
#include <string>

struct Student {
    std::string name;
    int grades[3];
};

double averageGrade(Student s) {
    // TODO
    return 0;
}

std::string bestStudent(Student students[], int n) {
    // TODO
    return "";
}

int countPassed(Student students[], int n) {
    // TODO
    return -1;
}
