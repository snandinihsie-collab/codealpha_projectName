# CodeAlpha_Calculator

A simple command-line calculator written in C, built for the **CodeAlpha C Programming Internship (Task 1)**.

## Features

- Addition, subtraction, multiplication and division
- Operation selected using a `switch` statement
- Handles division by zero
- Rejects invalid operators and non-numeric input
- Lets you perform multiple calculations in one run

## How to Run

```bash
gcc calculator.c -o calculator
./calculator
```

## Sample Output

```
=== Simple Calculator ===

Enter an operator (+, -, *, /): +
Enter two numbers: 5 3
5.00 + 3.00 = 8.00

Do you want to calculate again? (y/n): n
Goodbye!
```

## Concepts Used

- `switch-case`
- `do-while` loop
- Input validation with `scanf`
- Basic arithmetic with `double`

## Author

Created as part of the CodeAlpha internship program.
