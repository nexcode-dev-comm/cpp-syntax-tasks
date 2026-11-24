# C++ Syntax Tasks

Practice tasks for the [W3Schools C++ tutorial](https://www.w3schools.com/cpp/).
Every topic has **3 tasks: easy, medium and hard**. Every task has tests,
so you can check your solution yourself before you push it.

---

## 1. Set up your computer (once)

You need **git** and a C++ compiler (**g++**).

<details>
<summary><b>Windows</b></summary>

1. Install **Git for Windows**: https://git-scm.com/download/win (keep the default options).
2. Install **MSYS2**: https://www.msys2.org. When it finishes, an "MSYS2 UCRT64" terminal opens.
   In that terminal run:
   ```
   pacman -S mingw-w64-ucrt-x86_64-gcc
   ```
   Press `Enter` / `Y` when asked.
3. Add the compiler to your PATH:
   Start menu, search for **"Edit the system environment variables"**, then
   **Environment Variables**, then select **Path** under *User variables*, then **Edit**, then **New**, and add
   ```
   C:\msys64\ucrt64\bin
   ```
   Click OK everywhere.
4. Open a **new** Command Prompt or PowerShell and check:
   ```
   g++ --version
   git --version
   ```
   Both should print a version number.

On Windows you run the tests with `run.bat` (Command Prompt / PowerShell).
If you prefer **Git Bash**, you can use `./run.sh` like macOS and Linux users.

Using **WSL** (Ubuntu inside Windows)? Then follow the Linux steps.
</details>

<details>
<summary><b>macOS</b></summary>

Open **Terminal** and run:
```
xcode-select --install
```
That installs git and the compiler. Check with `g++ --version` and `git --version`.
</details>

<details>
<summary><b>Linux</b></summary>

Ubuntu / Debian:
```
sudo apt update && sudo apt install g++ git
```
Fedora: `sudo dnf install gcc-c++ git`. Arch: `sudo pacman -S gcc git`.
Check with `g++ --version` and `git --version`.
</details>

Any editor works. [VS Code](https://code.visualstudio.com/) with the C/C++ extension is a good choice.

---

## 2. Get the repo and create YOUR branch (once)

```
git clone https://github.com/nexcode-dev-comm/cpp-syntax-tasks.git
cd cpp-syntax-tasks
git checkout -b your-name
```

Replace `your-name` with your name, e.g. `git checkout -b ana`.
**Always work on your own branch. Never commit to `main`.**

---

## 3. Solve a task

Start with the practice task **`00-dummy`**.

1. Open `00-dummy/task.cpp`. The comment at the top explains the task.
2. Run the tests. They fail, because nothing is written yet:

   | macOS / Linux / Git Bash | Windows (cmd / PowerShell) |
   |---|---|
   | `./run.sh 00-dummy` | `run.bat 00-dummy` |

   ```
   === 00-dummy ===

   Running 4 tests...

     [FAIL] adds two positive numbers
         line 4: add(2, 3)
           expected: 5
           got:      0
     [PASS] adds a number and its opposite
     ...
   Result: 1/4 tests passed
   ```
3. Write your code in `task.cpp` and run the tests again until you see
   `Result: 4/4 tests passed -- well done!`

For the other tasks, pass the folder of the task:
```
./run.sh 05-operators/medium          # macOS / Linux / Git Bash
run.bat 05-operators\medium           # Windows
```

### Rules
- Only edit **`task.cpp`**. Don't change `test.cpp` (the online check uses the original tests anyway).
- **Don't write a `main()` function.** The tests have their own.
- Don't rename the given functions or change their parameters.
- Print with `std::cout` and read with `std::cin` (not `printf`/`scanf`).
- `Compilation failed`? Read the first error. It tells you the file and line, e.g. `task.cpp:12:5: error: ...`.
- Some tasks ask you to write a whole function or class yourself. Until you do,
  the tests can't compile, and that's expected.
- Is the program stuck and not finishing? You probably have an endless loop. Press `Ctrl + C`.

---

## 4. Submit your work (Pull Request)

After solving one or more tasks:

```
git add .
git commit -m "Solve 00-dummy"
git push -u origin your-name        # the first time
git push                            # every time after that
```

**The first time**, open a Pull Request on GitHub:
go to the repo page, click **"Compare & pull request"** (or *Pull requests → New pull request*),
choose **base: `main`** ← **compare: `your-name`**, and title it with your name.

Keep this **one** PR open the whole time. Every new `git push` updates it automatically,
and the instructor reviews and comments there. **Do not merge it.**

Every PR runs the tests automatically for the tasks you changed. You'll see a ✅ or ❌ next to your commits.

Got new tasks or fixes from `main`? Update your branch with:
```
git pull origin main
```

---

## Topics

Follow the W3Schools chapter first, then solve the tasks.

| # | Topic | Folder |
|---|---|---|
| 00 | Practice run | `00-dummy` |
| **Basics** | | |
| 01 | Output & Comments | `01-output` |
| 02 | Variables & Constants | `02-variables` |
| 03 | User Input | `03-user-input` |
| 04 | Data Types | `04-data-types` |
| 05 | Operators | `05-operators` |
| 06 | Strings | `06-strings` |
| 07 | Math | `07-math` |
| 08 | Booleans | `08-booleans` |
| 09 | If...Else | `09-if-else` |
| 10 | Switch | `10-switch` |
| 11 | While Loop / Do-While | `11-while-loop` |
| 12 | For Loop / Nested / For-each | `12-for-loop` |
| 13 | Break / Continue | `13-break-continue` |
| 14 | Arrays (incl. 2D arrays) | `14-arrays` |
| 15 | Structures | `15-structures` |
| 16 | Enums | `16-enums` |
| 17 | References | `17-references` |
| 18 | Pointers & Memory | `18-pointers` |
| **Functions** | | |
| 19 | Functions & Parameters | `19-functions` |
| 20 | Function Overloading | `20-function-overloading` |
| 21 | Scope | `21-scope` |
| 22 | Recursion | `22-recursion` |
| 23 | Lambda Functions | `23-lambda` |
| **Classes (OOP)** | | |
| 24 | Classes & Objects / Methods | `24-classes-objects` |
| 25 | Constructors | `25-constructors` |
| 26 | Access Specifiers & Encapsulation | `26-access-encapsulation` |
| 27 | Inheritance | `27-inheritance` |
| 28 | Polymorphism | `28-polymorphism` |
| 29 | Templates | `29-templates` |
| 30 | Exceptions | `30-exceptions` |

Each topic folder has `easy/`, `medium/` and `hard/`.

Want to run every task at once? Use `./run.sh all` (macOS/Linux/Git Bash).
