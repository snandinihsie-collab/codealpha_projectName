/*
 * CodeAlpha C Programming Internship
 * Task 2: Matrix Operations (Addition, Multiplication, Transpose)
 * Uses functions and 2D arrays.
 */
#include <stdio.h>

#define MAX 10

void readMatrix(int m[MAX][MAX], int r, int c, char name) {
    printf("Enter elements of matrix %c (%dx%d):\n", name, r, c);
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++) {
            printf("%c[%d][%d] = ", name, i, j);
            scanf("%d", &m[i][j]);
        }
}

void printMatrix(int m[MAX][MAX], int r, int c) {
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++)
            printf("%5d", m[i][j]);
        printf("\n");
    }
}

void addMatrices(int a[MAX][MAX], int b[MAX][MAX], int res[MAX][MAX], int r, int c) {
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            res[i][j] = a[i][j] + b[i][j];
}

void multiplyMatrices(int a[MAX][MAX], int b[MAX][MAX], int res[MAX][MAX],
                      int r1, int c1, int c2) {
    for (int i = 0; i < r1; i++)
        for (int j = 0; j < c2; j++) {
            res[i][j] = 0;
            for (int k = 0; k < c1; k++)
                res[i][j] += a[i][k] * b[k][j];
        }
}

void transposeMatrix(int a[MAX][MAX], int res[MAX][MAX], int r, int c) {
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            res[j][i] = a[i][j];
}

int readSize(const char *label, int *r, int *c) {
    printf("Enter rows and columns of %s (max %d): ", label, MAX);
    if (scanf("%d %d", r, c) != 2 || *r < 1 || *c < 1 || *r > MAX || *c > MAX) {
        printf("Invalid size.\n");
        return 0;
    }
    return 1;
}

int main(void) {
    int a[MAX][MAX], b[MAX][MAX], res[MAX][MAX];
    int r1, c1, r2, c2, choice;

    do {
        printf("\n===== Matrix Operations =====\n");
        printf("1. Addition\n2. Multiplication\n3. Transpose\n4. Exit\n");
        printf("Choose an option: ");
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input.\n");
            while (getchar() != '\n');
            continue;
        }

        switch (choice) {
            case 1:
                if (!readSize("the matrices", &r1, &c1)) break;
                readMatrix(a, r1, c1, 'A');
                readMatrix(b, r1, c1, 'B');
                addMatrices(a, b, res, r1, c1);
                printf("\nA + B =\n");
                printMatrix(res, r1, c1);
                break;

            case 2:
                if (!readSize("matrix A", &r1, &c1)) break;
                if (!readSize("matrix B", &r2, &c2)) break;
                if (c1 != r2) {
                    printf("Multiplication not possible: columns of A must equal rows of B.\n");
                    break;
                }
                readMatrix(a, r1, c1, 'A');
                readMatrix(b, r2, c2, 'B');
                multiplyMatrices(a, b, res, r1, c1, c2);
                printf("\nA x B =\n");
                printMatrix(res, r1, c2);
                break;

            case 3:
                if (!readSize("the matrix", &r1, &c1)) break;
                readMatrix(a, r1, c1, 'A');
                transposeMatrix(a, res, r1, c1);
                printf("\nTranspose of A =\n");
                printMatrix(res, c1, r1);
                break;

            case 4:
                printf("Goodbye!\n");
                break;

            default:
                printf("Invalid choice. Try again.\n");
        }
    } while (choice != 4);

    return 0;
}
