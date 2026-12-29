# ASD Work

Algorithms and Data Structures coursework solutions written in pseudocode and C.

## Module 03: Real Numbers and Decomposition

Focus: arithmetic manipulation, digit decomposition, logic, and precision.

| Exercise | Folder | Description |
|---|---|---|
| 01 | `Displaying_the_mirror` | Display the digits of a natural number in reverse order. |
| 02 | `exctracting_from_nember` | Extract the integer and fractional parts of a real number. |
| 03 | `Transforming_to_exponential_form` | Convert a real number to scientific notation. |
| 04 | `Mirror_integer_fractional_array` | Display values whose integer part equals the reverse of their fractional digits. |

## Module 04: Matrices

Focus: two-dimensional arrays and symmetry.

| Exercise | Folder | Description |
|---|---|---|
| 01–02 | `Checking_matrix_symmetry` | Check whether a square matrix is symmetric; if it is, display each distinct value and all its positions. |

## Files

Each exercise folder contains:
- A pseudocode solution in a `.txt` file.
- A C implementation in a `.c` file.

## Compilation

Use a C compiler supporting C99 or later:

```bash
gcc program.c -o program -std=c99 -Wall -Wextra -pedantic
```

For the matrix exercise, link the math library when required:

```bash
gcc symmetric_matrix.c -o symmetric_matrix -std=c99 -Wall -Wextra -pedantic -lm
```

## Notes

- The array exercise reads non-negative decimal values as text. This preserves the exact decimal digits and avoids floating-point rounding or loss of trailing zeros during digit comparison.
- The matrix symmetry test uses a small tolerance (`EPS`) because matrix elements are real numbers.
- Matrix positions are displayed using 1-based row and column numbering.


## Module 01: Numerical Algorithms

Focus: loops, integer operations, conditions, and arithmetic.

| Exercise | Folder | Description |
|---|---|---|
| 01 | `Factorial` | Compute the factorial of a natural number. |
| 02 | `Sum_from_1_to_N` | Compute the sum from 1 to N. |
| 03 | `Sum_between_A_and_B` | Compute the sum of all integers in the inclusive interval [A, B]. |
| 04 | `Power_X_to_N` | Compute a non-zero real number raised to a non-negative integer exponent. |
| 05 | `Count_Even_Digits` | Count the even decimal digits of a non-negative integer. |
| 06 | `Integer_Quotient_and_Remainder` | Compute integer quotient and remainder for a non-zero divisor. |

## Module 02: Arrays and Divisibility

Focus: Euclidean algorithm, array traversal, and pair comparisons.

| Exercise | Folder | Description |
|---|---|---|
| 01 | `GCD_and_LCM` | Compute the GCD and LCM of two natural numbers. |
| 02 | `Array_GCD_LCM_and_Pairs` | Compute the GCD/LCM of all array elements and display pairs whose GCD is greater than 1. |

## Input and numeric-range notes

- Module 01 Exercise 05 accepts a non-negative integer; zero contains one even digit.
- Module 01 Exercise 06 follows C's signed integer division rule: division truncates toward zero, and the remainder has the dividend's sign.
- The power exercise uses repeated multiplication and checks for a non-finite result.
- GCD/LCM exercises use the Euclidean algorithm. C implementations check LCM overflow where multiplication could exceed `unsigned long long`.
- All C programs target C99 or later and should be compiled with warnings enabled.
