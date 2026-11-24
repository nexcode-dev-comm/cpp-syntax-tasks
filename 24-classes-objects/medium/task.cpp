// ============================================================
// 24 - Classes & Objects | MEDIUM
// ============================================================
// Methods can also be DEFINED OUTSIDE the class with  ClassName::  :
//     void BankAccount::deposit(double amount) { ... }
//
// TASK:
//   Complete the BankAccount methods (they are defined below the class):
//     deposit(amount)   -> add amount to balance. Ignore amount <= 0.
//     withdraw(amount)  -> take amount from balance and return true.
//                          Return false (and change nothing) if
//                          amount <= 0 or there is not enough money.
//     transferTo(other, amount) -> move money to another account.
//                          Return false if the withdraw fails.
//   Every successful deposit or withdraw also increases transactions.
//
// TEST:  ./run.sh 24-classes-objects/medium     (Windows: run.bat 24-classes-objects\medium)
// ============================================================
#include <iostream>
#include <string>

class BankAccount {
public:
    std::string owner;
    double balance = 0;
    int transactions = 0;

    void deposit(double amount);
    bool withdraw(double amount);
    bool transferTo(BankAccount& other, double amount);
};

void BankAccount::deposit(double amount) {
    // TODO
}

bool BankAccount::withdraw(double amount) {
    // TODO
    return false;
}

bool BankAccount::transferTo(BankAccount& other, double amount) {
    // TODO
    return false;
}
