// ============================================================
// 27 - Inheritance | HARD  (protected + multiple inheritance)
// ============================================================
// `protected` members are hidden from the outside world, but derived
// classes CAN use them.  A class can also inherit from several
// classes:   class C : public A, public B { ... };
//
// TASK:
//   1. Account: complete the constructor and getBalance().
//      `balance` is protected.
//   2. SavingsAccount (inherits Account): has a private interest rate
//      in percent. addInterest() adds rate% to balance - it may touch
//      `balance` directly because it is protected.
//   3. Logger: counts log entries. log() adds 1 to logCount.
//   4. AuditedSavings inherits from BOTH SavingsAccount and Logger.
//      addInterestLogged() adds the interest AND logs once.
//
// TEST:  ./run.sh 27-inheritance/hard     (Windows: run.bat 27-inheritance\hard)
// ============================================================
#include <iostream>

class Account {
protected:
    double balance;

public:
    Account(double initial) {
        // TODO
        balance = -1;
    }
    double getBalance() {
        // TODO
        return -1;
    }
};

class SavingsAccount : public Account {
private:
    double rate;

public:
    SavingsAccount(double initial, double ratePercent) : Account(initial) {
        // TODO
        rate = 0;
    }
    void addInterest() {
        // TODO
    }
};

class Logger {
protected:
    int logCount = 0;

public:
    void log() {
        // TODO
    }
    int getLogCount() { return logCount; }
};

class AuditedSavings /* TODO: inherit from SavingsAccount AND Logger */ {
public:
    // TODO: constructor AuditedSavings(double initial, double ratePercent)

    void addInterestLogged() {
        // TODO
    }
};
