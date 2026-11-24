// ============================================================
// 15 - Structures | MEDIUM
// ============================================================
// TASK:
//   1. Complete the struct Point: it needs two int members, x and y.
//      (The tests use p.x and p.y - until you add them the code will
//      NOT compile. That is expected; read the error message!)
//
//   2. midpoint(a, b): return the point in the middle of a and b
//      (use integer division: (a.x + b.x) / 2, same for y).
//   3. manhattan(a, b): return |a.x - b.x| + |a.y - b.y|
//      (use abs() from <cstdlib>).
//   4. moveBy(p, dx, dy): return a copy of p moved by dx and dy.
//
// TEST:  ./run.sh 15-structures/medium     (Windows: run.bat 15-structures\medium)
// ============================================================
#include <cstdlib>
#include <iostream>

struct Point {
    // TODO: add the members x and y
};

Point midpoint(Point a, Point b) {
    // TODO
    return a;
}

int manhattan(Point a, Point b) {
    // TODO
    return 0;
}

Point moveBy(Point p, int dx, int dy) {
    // TODO
    return p;
}
