// ============================================================
// 24 - Classes & Objects | HARD
// ============================================================
// TASK:
//   Write the class ShoppingCart YOURSELF (only the description is
//   given). It can hold at most 10 different items. Store them in
//   arrays inside the class:
//       std::string names[10];  double prices[10];  int quantities[10];
//       int count = 0;
//
//   Public methods:
//     bool addItem(std::string name, double price, int qty)
//          If an item with this name is already in the cart, just add
//          qty to its quantity (keep the old price).
//          Otherwise add a new item. Return false if the cart is full
//          (10 different items) or qty <= 0, true otherwise.
//     bool removeItem(std::string name)
//          Remove the item completely. Return false if not found.
//     int itemCount()         -> total number of pieces (sum of quantities)
//     double total()          -> sum of price * quantity
//     int quantityOf(std::string name)  -> 0 if not in the cart
//
// TEST:  ./run.sh 24-classes-objects/hard     (Windows: run.bat 24-classes-objects\hard)
// ============================================================
#include <iostream>
#include <string>

// TODO: write class ShoppingCart
