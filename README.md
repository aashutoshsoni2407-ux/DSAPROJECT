# Polynomial Calculator

## About the Project

**Polynomial Calculator** is a simple C program written to add two polynomials entered by the user. Instead of using dynamic memory or linked lists, it uses basic 1D integer arrays to store the coefficients of each polynomial and calculates their sum. It is a beginner-friendly Data Structures and Algorithms (DSA) mini-project that shows how polynomials can be represented and manipulated in C using arrays.

## Features

- Takes the degree and coefficients of two polynomials as input from the user.
- Supports polynomials of different degrees using conditional checks.
- Skips terms whose final coefficient is `0` when printing the result.
- Displays the sum of the two polynomials in descending order of powers of `x`.

## Concepts Used

- **1D Arrays:** Storing coefficients of both input polynomials (`p1[]`, `p2[]`) and the result (`sum[]`).
- **Polynomial Representation:** Mapping each term's power of `x` directly to an array index.
- **Loops (`for`):** Taking coefficient inputs, adding terms up to the highest degree, and printing the result in reverse order.
- **Conditional Statements (`if-else` and ternary operator `?:`):** Finding the maximum degree between the two polynomials and handling terms when one polynomial has a smaller degree than the other.
- **Standard I/O (`stdio.h`):** Using `printf()` and `scanf()` for user interaction.

## How the Program Works

1. The program asks the user to enter the degree (`n1`) of the first polynomial.
2. Using a loop from `0` to `n1`, it reads each coefficient from `x^0` up to `x^n1` and stores it in `p1[]`.
3. It asks for the degree (`n2`) of the second polynomial and reads its coefficients from `x^0` up to `x^n2` into `p2[]`.
4. It finds the higher degree between `n1` and `n2` and stores it in `max`.
5. It loops from `i = 0` to `max` to fill `sum[i]`:
   - If `i <= n1`, `sum[i]` starts with `p1[i]`; otherwise it is set to `0`.
   - If `i <= n2`, `p2[i]` is added to `sum[i]`.
6. Finally, it loops backward from `max` down to `0` and prints every non-zero term of `sum[]` as `<coefficient>x^<power>`.

## Polynomial Representation Using Arrays

In this program (`DSA.c`), three integer arrays of size `20` are declared: `p1[20]`, `p2[20]`, and `sum[20]`.

- The **array index (`i`)** represents the **power of `x`** (`x^i`).
- The **value at `array[i]`** represents the **coefficient** of `x^i`.

For example, the polynomial `4x^2 + 2x + 3` has degree `2` and is stored in `p1[]` as:

| Index (`i` = power of `x`) | 0 | 1 | 2 |
| :--- | :---: | :---: | :---: |
| **Term** | `3x^0` | `2x^1` | `4x^2` |
| **Value (`p1[i]`)** | `3` | `2` | `4` |

Because matching powers sit at the same index in both arrays, adding two polynomials simply becomes `sum[i] = p1[i] + p2[i]`.

## Sample Input and Output

```text
Polynomial Calculator
------------------
Enter degree of first polynomial: 2
Enter coefficients of first polynomial:
Coefficient of x^0: 3
Coefficient of x^1: 2
Coefficient of x^2: 4

Enter degree of second polynomial: 1
Enter coefficients of second polynomial:
Coefficient of x^0: 5
Coefficient of x^1: 6

Sum of Polynomials = 4x^2 + 8x^1 + 8x^0
```

## How to Compile and Run

Make sure you have a C compiler like `gcc` (MinGW on Windows or GCC on Linux/macOS) installed.

### Windows (Command Prompt / PowerShell)

```bash
gcc DSA.c -o DSA.exe
.\DSA.exe
```

### Linux / macOS

```bash
gcc DSA.c -o DSA
./DSA
```

## Example

Suppose we want to add two polynomials of different degrees:

- **First polynomial:** $P_1(x) = 3x^3 + 2x + 1$ (degree `3`, missing `x^2` term has coefficient `0`)
- **Second polynomial:** $P_2(x) = 5x^2 + 4x + 6$ (degree `2`)

How the arrays look after input and addition (`max = 3`):

| Index (`i`) | 0 (`x^0`) | 1 (`x^1`) | 2 (`x^2`) | 3 (`x^3`) |
| :--- | :---: | :---: | :---: | :---: |
| `p1[i]` | 1 | 2 | 0 | 3 |
| `p2[i]` | 6 | 4 | 5 | — |
| `sum[i]` | `1 + 6 = 7` | `2 + 4 = 6` | `0 + 5 = 5` | `3 + 0 = 3` |

When printed from `i = 3` down to `0`, the output is:

```text
Sum of Polynomials = 3x^3 + 5x^2 + 6x^1 + 7x^0
```

## Limitations

- **Fixed Maximum Degree:** Arrays are fixed at size `20`, so only polynomials up to degree `19` are supported (and no bounds check prevents entering `20` or higher, or negative degrees).
- **Integer Coefficients Only:** Coefficients are stored as `int`, so decimal/floating-point values cannot be used.
- **Addition Only:** The program only performs polynomial addition (no subtraction, multiplication, or evaluation).
- **Basic Output Formatting:**
  - All terms are printed in `<coeff>x^<power>` form, including `x^1` and `x^0`.
  - Negative coefficients print with a `+` sign before them (e.g., `+ -3x^2`).
  - If the `x^0` term is `0` while higher terms are non-zero, a trailing `+` is printed at the end because the separator check only checks `i != 0`.
  - If all terms sum to `0`, nothing is printed after `Sum of Polynomials = `.

## Author
- **Name:** AASHUTOSH SONI 
- **Course:** B.Tech CSE (Data Structures / C Programming)
