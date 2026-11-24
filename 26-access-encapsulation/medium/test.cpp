#include "check.h"
#include "task.cpp"

TEST("default is 0 C / 32 F") {
    Temperature t;
    CHECK_NEAR(t.getCelsius(), 0.0, 1e-9);
    CHECK_NEAR(t.getFahrenheit(), 32.0, 1e-9);
}
TEST("setCelsius") {
    Temperature t;
    CHECK_EQ(t.setCelsius(100), true);
    CHECK_NEAR(t.getCelsius(), 100.0, 1e-9);
    CHECK_NEAR(t.getFahrenheit(), 212.0, 1e-9);
}
TEST("setFahrenheit") {
    Temperature t;
    CHECK_EQ(t.setFahrenheit(-40), true);
    CHECK_NEAR(t.getCelsius(), -40.0, 1e-9);
    CHECK_EQ(t.setFahrenheit(98.6), true);
    CHECK_NEAR(t.getCelsius(), 37.0, 1e-9);
}
TEST("rejects values below absolute zero") {
    Temperature t;
    t.setCelsius(20);
    CHECK_EQ(t.setCelsius(-300), false);
    CHECK_EQ(t.setFahrenheit(-500), false);
    CHECK_NEAR(t.getCelsius(), 20.0, 1e-9);
    CHECK_EQ(t.setCelsius(-273.15), true);
}
TEST("feeling") {
    Temperature t;
    t.setCelsius(-5);
    CHECK_EQ(t.feeling(), "freezing");
    t.setCelsius(0);
    CHECK_EQ(t.feeling(), "cold");
    t.setCelsius(20);
    CHECK_EQ(t.feeling(), "warm");
    t.setCelsius(25);
    CHECK_EQ(t.feeling(), "hot");
}
