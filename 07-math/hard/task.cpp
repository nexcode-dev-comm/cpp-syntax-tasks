// ============================================================
// 07 - Math | HARD
// ============================================================
// A quadratic equation  a*x^2 + b*x + c = 0  (a is never 0 here)
// has a "discriminant"  d = b^2 - 4*a*c.
//   d > 0  -> 2 real roots
//   d == 0 -> 1 real root
//   d < 0  -> 0 real roots
// The roots are  x = (-b +/- sqrt(d)) / (2*a).
//
// TASK:
//   1. countRoots(a, b, c): return 0, 1 or 2.
//   2. largerRoot(a, b, c): return the LARGER real root. If there are
//      no real roots return NAN (from <cmath>).
//        largerRoot(1, -3, 2) -> 2   (roots are 1 and 2)
//        largerRoot(-1, 0, 4) -> 2   (roots are -2 and 2; careful, a < 0!)
//   3. distance(x1, y1, x2, y2): distance between two points,
//      sqrt((x2-x1)^2 + (y2-y1)^2).
//
// TEST:  ./run.sh 07-math/hard     (Windows: run.bat 07-math\hard)
// ============================================================
#include <cmath>
#include <iostream>

int countRoots(double a, double b, double c) {
    // TODO
    return -1;
}

double largerRoot(double a, double b, double c) {
    // TODO
    return 0;
}

double distance(double x1, double y1, double x2, double y2) {
    // TODO
    return 0;
}
