// check.h - a tiny test library for the C++ syntax tasks.
// You do NOT need to read or change this file.
#pragma once
#include <algorithm>
#include <cmath>
#include <cstddef>
#include <functional>
#include <iomanip>
#include <iostream>
#include <sstream>
#include <stdexcept>
#include <string>
#include <type_traits>
#include <utility>
#include <vector>

namespace check {

// ---------- printing values in failure messages ----------
template <class T, class = void>
struct printable : std::false_type {};
template <class T>
struct printable<T, std::void_t<decltype(std::declval<std::ostream&>() << std::declval<const T&>())>>
    : std::true_type {};

inline std::string escape(const std::string& s) {
    std::string r;
    for (char c : s) {
        if (c == '\n') r += "\\n";
        else if (c == '\t') r += "\\t";
        else if (c == '"') r += "\\\"";
        else if (c == '\\') r += "\\\\";
        else r += c;
    }
    return r;
}
inline std::string show(const std::string& s) { return "\"" + escape(s) + "\""; }
inline std::string show(const char* s) { return s ? show(std::string(s)) : "nullptr"; }
inline std::string show(char c) { return "'" + escape(std::string(1, c)) + "'"; }
inline std::string show(bool b) { return b ? "true" : "false"; }
inline std::string show(std::nullptr_t) { return "nullptr"; }
template <class T>
std::string show(const T& v) {
    if constexpr (std::is_floating_point_v<T>) {
        std::ostringstream o;
        o << std::setprecision(10) << v;
        return o.str();
    } else if constexpr (std::is_enum_v<T>) {
        return std::to_string(static_cast<long long>(v));
    } else if constexpr (printable<T>::value) {
        std::ostringstream o;
        o << v;
        return o.str();
    } else {
        return "<value>";
    }
}

// ---------- test registry ----------
struct Test {
    std::string name;
    std::function<void()> fn;
};
inline std::vector<Test>& tests() {
    static std::vector<Test> t;
    return t;
}
struct Register {
    Register(const char* name, void (*fn)()) { tests().push_back({name, fn}); }
};
inline bool& failed() {
    static bool f = false;
    return f;
}
inline std::ostream& report() { return std::cerr; }  // never captured by capture()

inline void fail(int line, const std::string& what) {
    failed() = true;
    report() << "      line " << line << ": " << what << "\n";
}

template <class A, class B>
void eq(const A& actual, const B& expected, const char* expr, int line) {
    if (!(actual == expected)) {
        fail(line, std::string(expr) + "\n        expected: " + show(expected) +
                       "\n        got:      " + show(actual));
    }
}
inline void near(double actual, double expected, double eps, const char* expr, int line) {
    if (std::fabs(actual - expected) > eps) {
        fail(line, std::string(expr) + "\n        expected: " + show(expected) +
                       " (+/- " + show(eps) + ")\n        got:      " + show(actual));
    }
}
inline void truthy(bool ok, const char* expr, int line) {
    if (!ok) fail(line, std::string("expected to be true: ") + expr);
}

// Runs f() while std::cout is redirected into a string and std::cin reads from `input`.
// Returns everything f() printed.
inline std::string capture(const std::function<void()>& f, const std::string& input = "") {
    std::ostringstream out;
    std::istringstream in(input);
    std::streambuf* oldOut = std::cout.rdbuf(out.rdbuf());
    std::streambuf* oldIn = std::cin.rdbuf(in.rdbuf());
    std::cin.clear();
    try {
        f();
    } catch (...) {
        std::cout.rdbuf(oldOut);
        std::cin.rdbuf(oldIn);
        std::cin.clear();
        throw;
    }
    std::cout.flush();
    std::cout.rdbuf(oldOut);
    std::cin.rdbuf(oldIn);
    std::cin.clear();
    return out.str();
}

inline int run() {
    int passed = 0;
    int total = static_cast<int>(tests().size());
    report() << "\nRunning " << total << " tests...\n\n";
    for (auto& t : tests()) {
        failed() = false;
        std::ostringstream details;
        std::streambuf* old = report().rdbuf(details.rdbuf());
        try {
            t.fn();
        } catch (const std::exception& e) {
            fail(0, std::string("unexpected exception: ") + e.what());
        } catch (...) {
            fail(0, "unexpected exception");
        }
        report().rdbuf(old);
        if (failed()) {
            report() << "  [FAIL] " << t.name << "\n" << details.str();
        } else {
            report() << "  [PASS] " << t.name << "\n";
            ++passed;
        }
    }
    report() << "\nResult: " << passed << "/" << total << " tests passed";
    if (passed == total) report() << "  -- well done!";
    report() << "\n";
    return passed == total ? 0 : 1;
}

}  // namespace check

#define CHECK_CAT2(a, b) a##b
#define CHECK_CAT(a, b) CHECK_CAT2(a, b)
#define TEST(name)                                                                  \
    static void CHECK_CAT(check_test_, __LINE__)();                                 \
    static check::Register CHECK_CAT(check_reg_, __LINE__)(name,                    \
                                                           CHECK_CAT(check_test_, __LINE__)); \
    static void CHECK_CAT(check_test_, __LINE__)()

#define CHECK_EQ(actual, expected) check::eq((actual), (expected), #actual, __LINE__)
#define CHECK_NEAR(actual, expected, eps) check::near((actual), (expected), (eps), #actual, __LINE__)
#define CHECK(cond) check::truthy(static_cast<bool>(cond), #cond, __LINE__)
#define CHECK_THROWS(expr, ExceptionType)                                                   \
    do {                                                                                    \
        bool caught_ = false;                                                               \
        try {                                                                               \
            (void)(expr);                                                                   \
        } catch (const ExceptionType&) {                                                    \
            caught_ = true;                                                                 \
        } catch (...) {                                                                     \
        }                                                                                   \
        if (!caught_) check::fail(__LINE__, std::string(#expr) + " should throw " #ExceptionType); \
    } while (0)
#define CHECK_NOTHROW(expr)                                                       \
    do {                                                                          \
        try {                                                                     \
            (void)(expr);                                                         \
        } catch (...) {                                                           \
            check::fail(__LINE__, std::string(#expr) + " should not throw");     \
        }                                                                         \
    } while (0)

int main() { return check::run(); }
