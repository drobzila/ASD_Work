# ASD Work

Algorithms and Data Structures coursework solutions written in pseudocode and C.

## Module 03: Real Numbers and Decomposition

Focus: arithmetic manipulation, digit decomposition, logic, and precision.

| Exercise | Folder | Description |
|---|---|---|
| 01 | `Displaying_the_mirror` | Display the digits of a natural number in reverse order. |
| 02 | `Extracting_integer_and_fractional_parts` | Extract the integer and fractional parts of a real number. |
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
