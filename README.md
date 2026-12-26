# C Programming Fundamentals & Data Structures

A structured repository containing **43 C programs** covering programming basics, control flow, mathematical logic, arrays, 2D matrix arithmetic, and stack data structures.

---

## Directory Layout

```text
C-program/
├── 01_basics/             # I/O, data types, ASCII, simple interest, geometry (7 programs)
├── 02_control_flow/       # If-else branching, switch calculator, leap year, grading (13 programs)
├── 03_math_and_logic/     # Factorial, GCD, prime, palindrome, perfect number, reverse (9 programs)
├── 04_arrays/             # Array traversal, largest/smallest element, sum (4 programs)
├── 05_matrices/           # Addition, subtraction, multiplication, transpose, diagonals, identity (8 programs)
└── 06_data_structures/    # Stack applications: postfix evaluation & string reversal (2 programs)
```

---

## Featured Topics

1. **Matrix Arithmetic (`05_matrices/`)**: 2D array input/output, addition, subtraction, matrix multiplication, transpose, main/secondary diagonals, and identity matrix verification.
2. **Logic & Math (`03_math_and_logic/`)**: GCD, prime testing, factorial, digit counting, palindrome, perfect number, and number reversal.
3. **Data Structures (`06_data_structures/`)**: Stack-based postfix expression evaluation and string reversal.

---

## How to Compile & Run

Using standard GCC:

```bash
gcc -std=c11 05_matrices/004_matrix_multiplication.c -o matrix_app
./matrix_app
```
