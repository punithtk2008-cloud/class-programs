#include <stdio.h>

void readMatrix(int r, int c, int m[r][c]) {
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &m[i][j]);
}

void multiplyMatrices(int r1, int c1, int a[r1][c1], int r2, int c2, int b[r2][c2]) {
    int res[r1][c2];
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            res[i][j] = 0;
            for (int k = 0; k < c1; k++)
                res[i][j] += a[i][k] * b[k][j];
        }
    }
    printf("Resultant matrix:\n");
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++)
            printf("%d ", res[i][j]);
        printf("\n");
    }
}

int main() {
    int r1, c1, r2, c2;
    printf("Enter rows and cols of Matrix A: ");
    scanf("%d %d", &r1, &c1);
    printf("Enter rows and cols of Matrix B: ");
    scanf("%d %d", &r2, &c2);

    if (c1 != r2) {
        printf("Multiplication not possible.\n");
        return 0;
    }

    int a[r1][c1], b[r2][c2];
    printf("Enter Matrix A:\n");
    readMatrix(r1, c1, a);
    printf("Enter Matrix B:\n");
    readMatrix(r2, c2, b);

    multiplyMatrices(r1, c1, a, r2, c2, b);
    return 0;
}
