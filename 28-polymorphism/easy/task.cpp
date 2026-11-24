// ============================================================
// 28 - Polymorphism | EASY
// ============================================================
// With `virtual`, calling a method through a base-class pointer or
// reference runs the DERIVED class's version.
//
// TASK:
//   1. Complete sound() in Dog ("Woof"), Cat ("Meow") and Cow ("Moo").
//      The base Animal returns "...".
//   2. Complete speak(animal): return "The animal says: <sound>".
//      It takes an Animal& - but must print the right sound for a
//      Dog, Cat or Cow. That only works because sound() is virtual!
//
// TEST:  ./run.sh 28-polymorphism/easy     (Windows: run.bat 28-polymorphism\easy)
// ============================================================
#include <iostream>
#include <string>

class Animal {
public:
    virtual std::string sound() { return "..."; }
    virtual ~Animal() {}
};

class Dog : public Animal {
public:
    std::string sound() override {
        // TODO
        return "";
    }
};

class Cat : public Animal {
public:
    std::string sound() override {
        // TODO
        return "";
    }
};

class Cow : public Animal {
public:
    std::string sound() override {
        // TODO
        return "";
    }
};

std::string speak(Animal& animal) {
    // TODO
    return "";
}
