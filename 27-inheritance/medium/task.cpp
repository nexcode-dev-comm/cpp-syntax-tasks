// ============================================================
// 27 - Inheritance | MEDIUM  (constructors + multilevel inheritance)
// ============================================================
// A derived class must call its base class constructor in the member
// initializer list:
//     Student(std::string n, int a, std::string s) : Person(n, a), school(s) {}
//
// TASK:
//   1. Complete Student's constructor so it calls Person(n, a) and
//      stores the school. (Right now it passes dummy values.)
//   2. Student::introduce() -> "I am Ana, 20, studying at MIT"
//   3. Complete GradStudent (a Student who also has a thesis topic):
//      its constructor calls Student(...), and
//      introduce() returns Student's introduction + " (thesis: <topic>)"
//
// TEST:  ./run.sh 27-inheritance/medium     (Windows: run.bat 27-inheritance\medium)
// ============================================================
#include <iostream>
#include <string>

class Person {
public:
    std::string name;
    int age;
    Person(std::string n, int a) : name(n), age(a) {}
};

class Student : public Person {
public:
    std::string school;

    Student(std::string n, int a, std::string s) : Person("", 0) {
        // TODO
    }

    std::string introduce() {
        // TODO
        return "";
    }
};

class GradStudent : public Student {
public:
    std::string thesis;

    GradStudent(std::string n, int a, std::string s, std::string t) : Student("", 0, "") {
        // TODO
    }

    std::string introduce() {
        // TODO
        return "";
    }
};
