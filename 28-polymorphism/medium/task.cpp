// ============================================================
// 28 - Polymorphism | MEDIUM  (abstract classes)
// ============================================================
// A PURE virtual method ( = 0 ) has no body. A class with one is
// ABSTRACT: you cannot create objects of it, only of derived classes
// that implement the method.
//
// TASK:
//   Shape is abstract. Complete the three shapes:
//     Circle(r)          area = PI * r * r     name "Circle"
//     Rectangle(w, h)    area = w * h          name "Rectangle"
//     Triangle(b, h)     area = b * h / 2      name "Triangle"
//   (use PI = 3.14159265358979)
//
//   Then complete:
//     totalArea(shapes, n)    -> sum of all areas
//     largestName(shapes, n)  -> name of the shape with the biggest area
//
// TEST:  ./run.sh 28-polymorphism/medium     (Windows: run.bat 28-polymorphism\medium)
// ============================================================
#include <iostream>
#include <string>

class Shape {
public:
    virtual double area() = 0;
    virtual std::string name() = 0;
    virtual ~Shape() {}
};

class Circle : public Shape {
    double r;

public:
    Circle(double radius) : r(radius) {}
    double area() override {
        // TODO
        return 0;
    }
    std::string name() override {
        // TODO
        return "";
    }
};

class Rectangle : public Shape {
    double w, h;

public:
    Rectangle(double width, double height) : w(width), h(height) {}
    double area() override {
        // TODO
        return 0;
    }
    std::string name() override {
        // TODO
        return "";
    }
};

class Triangle : public Shape {
    double b, h;

public:
    Triangle(double base, double height) : b(base), h(height) {}
    double area() override {
        // TODO
        return 0;
    }
    std::string name() override {
        // TODO
        return "";
    }
};

double totalArea(Shape* shapes[], int n) {
    // TODO
    return 0;
}

std::string largestName(Shape* shapes[], int n) {
    // TODO
    return "";
}
