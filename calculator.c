/*
 * CodeAlpha C Programming Internship
 * Task 1: Basic Calculator (switch-case)
 */
#include <stdio.h>

int main(void) {
    char op;
    double a, b, result;
    char again;

    printf("=== Simple Calculator ===\n");

    do {
        printf("\nEnter an operator (+, -, *, /): ");
        scanf(" %c", &op);

        printf("Enter two numbers: ");
        if (scanf("%lf %lf", &a, &b) != 2) {
            printf("Invalid input. Please enter numbers only.\n");
            while (getchar() != '\n');   /* clear input buffer */
            continue;
        }

        switch (op) {
            case '+':
                result = a + b;
                printf("%.2f + %.2f = %.2f\n", a, b, result);
                break;
            case '-':
                result = a - b;
                printf("%.2f - %.2f = %.2f\n", a, b, result);
                break;
            case '*':
                result = a * b;
                printf("%.2f * %.2f = %.2f\n", a, b, result);
                break;
            case '/':
                if (b == 0) {
                    printf("Error: Division by zero is not allowed.\n");
                } else {
                    result = a / b;
                    printf("%.2f / %.2f = %.2f\n", a, b, result);
                }
                break;
            default:
                printf("Error: Invalid operator '%c'.\n", op);
        }

        printf("\nDo you want to calculate again? (y/n): ");
        scanf(" %c", &again);
    } while (again == 'y' || again == 'Y');

    printf("Goodbye!\n");
    return 0;
}
