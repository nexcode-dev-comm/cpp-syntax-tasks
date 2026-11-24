#include "check.h"
#include "task.cpp"

TEST("city with one word") {
    CHECK_EQ(check::capture(profile, "Tom\n31\nParis\n"), "Tom (31) lives in Paris\n");
}
TEST("city with a space") {
    CHECK_EQ(check::capture(profile, "Ana\n20\nNew York\n"), "Ana (20) lives in New York\n");
}
TEST("city with several spaces") {
    CHECK_EQ(check::capture(profile, "Li\n45\nSalt Lake City\n"),
             "Li (45) lives in Salt Lake City\n");
}
