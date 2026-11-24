// ============================================================
// 08 - Booleans | HARD
// ============================================================
// TASK:
//   isStrongPassword(pw): return true only if ALL of these are true:
//     - it has at least 8 characters
//     - it has at least one uppercase letter
//     - it has at least one lowercase letter
//     - it has at least one digit
//     - it does NOT contain a space
//
//   Tip: use one bool variable per rule (hasUpper, hasLower, ...),
//   go through the characters with a loop, then combine them.
//   std::isupper, std::islower, std::isdigit are in <cctype>.
//
// EXAMPLES:
//   isStrongPassword("Passw0rd")   -> true
//   isStrongPassword("password1")  -> false   (no uppercase)
//   isStrongPassword("Pass w0rd")  -> false   (contains a space)
//
// TEST:  ./run.sh 08-booleans/hard     (Windows: run.bat 08-booleans\hard)
// ============================================================
#include <cctype>
#include <iostream>
#include <string>

bool isStrongPassword(std::string pw) {
    // TODO
    return false;
}
