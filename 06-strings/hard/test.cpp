#include "check.h"
#include "task.cpp"

TEST("countVowels") {
    CHECK_EQ(countVowels("Hello World"), 3);
    CHECK_EQ(countVowels("AEIOU aeiou"), 10);
    CHECK_EQ(countVowels("rhythm"), 0);
    CHECK_EQ(countVowels(""), 0);
}
TEST("isPalindrome with simple words") {
    CHECK_EQ(isPalindrome("racecar"), true);
    CHECK_EQ(isPalindrome("abba"), true);
    CHECK_EQ(isPalindrome("hello"), false);
}
TEST("isPalindrome ignores case and punctuation") {
    CHECK_EQ(isPalindrome("RaceCar"), true);
    CHECK_EQ(isPalindrome("A man, a plan, a canal: Panama"), true);
    CHECK_EQ(isPalindrome("Was it a car or a cat I saw?"), true);
    CHECK_EQ(isPalindrome("Not a palindrome!"), false);
}
TEST("reverseWords") {
    CHECK_EQ(reverseWords("I love C++"), "C++ love I");
    CHECK_EQ(reverseWords("one two three four"), "four three two one");
    CHECK_EQ(reverseWords("single"), "single");
}
