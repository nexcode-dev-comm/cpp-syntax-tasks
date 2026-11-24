// ============================================================
// 28 - Polymorphism | HARD
// ============================================================
// TASK:
//   Write a payroll system YOURSELF (only Employee is given):
//
//   1. class Salaried : public Employee
//        Salaried(std::string name, double monthly)
//        pay() -> monthly
//   2. class Hourly : public Employee
//        Hourly(std::string name, double rate, double hours)
//        pay() -> rate * hours, but every hour above 40 is paid 1.5x
//                 e.g. rate 10, 45 hours -> 400 + 5*15 = 475
//   3. class Commission : public Employee
//        Commission(std::string name, double base, double sales, double percent)
//        pay() -> base + percent% of sales
//
//   4. Employee* highestPaid(Employee* list[], int n)
//   5. double payroll(Employee* list[], int n)  -> total of all pay()
//
//   Employee::payslip() is already written - notice it calls the
//   virtual pay(), so it works for every type without changes.
//
// TEST:  ./run.sh 28-polymorphism/hard     (Windows: run.bat 28-polymorphism\hard)
// ============================================================
#include <iostream>
#include <string>

class Employee {
protected:
    std::string name;

public:
    Employee(std::string n) : name(n) {}
    virtual double pay() = 0;
    std::string getName() { return name; }
    std::string payslip() { return name + ": " + std::to_string(static_cast<int>(pay())); }
    virtual ~Employee() {}
};

// TODO: Salaried, Hourly, Commission, highestPaid, payroll
