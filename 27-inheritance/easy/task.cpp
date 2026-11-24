// ============================================================
// 27 - Inheritance | EASY
// ============================================================
// A derived class inherits the attributes and methods of its base
// class:   class Dog : public Animal { ... };
//
// TASK:
//   1. Make Dog inherit from Animal (public inheritance).
//   2. Complete Dog::bark(): return "<name> says Woof!", using the
//      INHERITED attribute `name`.
//   3. Complete Dog::describe(): return the result of Animal's
//      describe() followed by " and a good dog".
//        e.g. "Rex is an animal and a good dog"
//      Hint: call the base version with Animal::describe().
//
// TEST:  ./run.sh 27-inheritance/easy     (Windows: run.bat 27-inheritance\easy)
// ============================================================
#include <iostream>
#include <string>

class Animal {
public:
    std::string name;
    std::string describe() { return name + " is an animal"; }
};

class Dog /* TODO: inherit from Animal */ {
public:
    std::string bark() {
        // TODO
        return "";
    }

    std::string describe() {
        // TODO
        return "";
    }
};
