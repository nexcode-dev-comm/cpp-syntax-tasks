// ============================================================
// 29 - Templates | HARD  (class templates)
// ============================================================
// Classes can be templates too:  Stack<int>, Stack<std::string>, ...
//
// TASK:
//   1. Complete the class template Stack<T> (last in, first out).
//      It stores up to 100 elements in an array.
//        bool push(T value)  -> false if the stack is full
//        bool pop()          -> remove the top element; false if empty
//        T top()             -> the top element (T() if empty)
//        int size()
//        bool isEmpty()
//
//   2. Write a class template  Pair<A, B>  yourself with public members
//      `first` and `second`, a constructor Pair(A a, B b), and a method
//      swapped() that returns a Pair<B, A> with the values swapped.
//
// TEST:  ./run.sh 29-templates/hard     (Windows: run.bat 29-templates\hard)
// ============================================================
#include <iostream>
#include <string>

template <typename T>
class Stack {
private:
    T items[100];
    int count = 0;

public:
    bool push(T value) {
        // TODO
        return false;
    }
    bool pop() {
        // TODO
        return false;
    }
    T top() {
        // TODO
        return T();
    }
    int size() {
        // TODO
        return -1;
    }
    bool isEmpty() {
        // TODO
        return false;
    }
};

// TODO: write class template Pair
