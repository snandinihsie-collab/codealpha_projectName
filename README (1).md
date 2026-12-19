# CodeAlpha_MatrixOperations

A menu-driven C program for matrix operations, built for the **CodeAlpha C Programming Internship (Task 2)**.

## Features

- Matrix Addition
- Matrix Multiplication
- Transpose
- Checks that matrix sizes are valid for each operation
- Modular design using separate functions and 2D arrays (up to 10x10)

## How to Run

```bash
gcc matrix.c -o matrix
./matrix
```

## Sample Output

```
===== Matrix Operations =====
1. Addition
2. Multiplication
3. Transpose
4. Exit

A x B =
   19   22
   43   50
```

## Functions

| Function | Purpose |
|----------|---------|
| `readMatrix` | Takes matrix input from the user |
| `printMatrix` | Displays a matrix |
| `addMatrices` | Adds two matrices |
| `multiplyMatrices` | Multiplies two matrices |
| `transposeMatrix` | Finds the transpose of a matrix |

## Concepts Used

- 2D arrays
- Functions
- Nested loops
- Menu-driven programs with `switch-case`

## Author

Created as part of the CodeAlpha internship program.
