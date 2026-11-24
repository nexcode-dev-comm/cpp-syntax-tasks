#include "check.h"
#include "task.cpp"

TEST("empty cart") {
    ShoppingCart c;
    CHECK_EQ(c.itemCount(), 0);
    CHECK_NEAR(c.total(), 0.0, 1e-9);
}
TEST("adding items") {
    ShoppingCart c;
    CHECK_EQ(c.addItem("apple", 0.5, 4), true);
    CHECK_EQ(c.addItem("bread", 2.25, 1), true);
    CHECK_EQ(c.itemCount(), 5);
    CHECK_NEAR(c.total(), 4.25, 1e-9);
    CHECK_EQ(c.quantityOf("apple"), 4);
    CHECK_EQ(c.quantityOf("milk"), 0);
}
TEST("adding the same item again increases quantity") {
    ShoppingCart c;
    c.addItem("apple", 0.5, 4);
    c.addItem("apple", 9.99, 2);
    CHECK_EQ(c.quantityOf("apple"), 6);
    CHECK_NEAR(c.total(), 3.0, 1e-9);
}
TEST("invalid quantity") {
    ShoppingCart c;
    CHECK_EQ(c.addItem("apple", 1, 0), false);
    CHECK_EQ(c.itemCount(), 0);
}
TEST("cart is full after 10 different items") {
    ShoppingCart c;
    for (int i = 0; i < 10; i++) CHECK_EQ(c.addItem("item" + std::to_string(i), 1, 1), true);
    CHECK_EQ(c.addItem("one too many", 1, 1), false);
    CHECK_EQ(c.addItem("item3", 1, 1), true);
    CHECK_EQ(c.itemCount(), 11);
}
TEST("removeItem") {
    ShoppingCart c;
    c.addItem("a", 1, 1);
    c.addItem("b", 2, 1);
    c.addItem("c", 3, 1);
    CHECK_EQ(c.removeItem("b"), true);
    CHECK_EQ(c.removeItem("b"), false);
    CHECK_EQ(c.quantityOf("b"), 0);
    CHECK_EQ(c.quantityOf("c"), 1);
    CHECK_NEAR(c.total(), 4.0, 1e-9);
}
TEST("removing makes room again") {
    ShoppingCart c;
    for (int i = 0; i < 10; i++) c.addItem("item" + std::to_string(i), 1, 1);
    c.removeItem("item0");
    CHECK_EQ(c.addItem("new", 5, 1), true);
    CHECK_NEAR(c.total(), 14.0, 1e-9);
}
