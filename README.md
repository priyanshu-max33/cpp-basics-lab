# C++ Basics Lab

A collection of 5 foundational C++ programs covering basic I/O, arithmetic, conditionals, `switch` statements, and loops.

## Environment

- **Compiler (`g++ --version`)**: Apple clang version 21.0.0 (`clang-2100.1.1.101`)
- **Target**: `arm64-apple-darwin25.5.0`
- **C++ Standard**: C++17 (`g++ -Wall -Wextra -std=c++17`)
- **Git (`git --version`)**: `2.50.1 (Apple Git-155)`

## Programs

1. **`01_hello_profile.cpp`** — Reads an integer roll number and a double semester target score, then prints a formatted profile summary.
2. **`02_rectangle_and_swap.cpp`** — Reads two integers (`a`, `b`), computes rectangle area, perimeter, and diagonal (`sqrt`), and swaps the two values using a temporary variable.
3. **`03_even_odd_and_sign.cpp`** — Reads an integer `n` and determines its sign (`Positive`, `Negative`, or `Zero`) and parity (`Even` or `Odd`).
4. **`04_simple_calculator.cpp`** — Reads two numbers and an operator (`+`, `-`, `*`, `/`) and performs the calculation using a `switch` statement, handling division by zero and invalid operators.
5. **`05_sum_and_digits.cpp`** — Reads an integer `n`, computes the sum from `1` to `n` using `long long`, and counts the digits and digit sum.

## Build & Run

```bash
g++ -Wall -Wextra -std=c++17 01_hello_profile.cpp -o 01_hello_profile
./01_hello_profile
```
