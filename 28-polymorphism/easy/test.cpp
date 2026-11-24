#include "check.h"
#include "task.cpp"

TEST("each animal has its own sound") {
    Dog d;
    Cat c;
    Cow w;
    CHECK_EQ(d.sound(), "Woof");
    CHECK_EQ(c.sound(), "Meow");
    CHECK_EQ(w.sound(), "Moo");
}
TEST("speak works through a base reference") {
    Dog d;
    Cat c;
    Animal a;
    CHECK_EQ(speak(d), "The animal says: Woof");
    CHECK_EQ(speak(c), "The animal says: Meow");
    CHECK_EQ(speak(a), "The animal says: ...");
}
TEST("base pointers call the right version") {
    Animal* zoo[] = {new Cow(), new Dog(), new Cat()};
    std::string all;
    for (Animal* a : zoo) all += a->sound() + " ";
    CHECK_EQ(all, "Moo Woof Meow ");
    for (Animal* a : zoo) delete a;
}
