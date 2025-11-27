#include <stdio.h>
#include <limits.h>

void printOptimalParens(int s[10][10], int i, int j) {
    if (i == j)
        printf("A%d", i);
    else {
        printf("(");
        printOptimalParens(s, i, s[i][j]);
        printOptimalParens(s, s[i][j] + 1, j);
        printf(")");
    }
}

int main() {
    int n;
    printf("Enter number of matrices: ");
    scanf("%d", &n);

    int p[20];
    int row, col;
    printf("Enter row and col size of A1: ");
    scanf("%d %d", &row, &col);
    p[0] = row;
    p[1] = col;

    for (int i = 2; i <= n; i++) {
        int r, c;
        printf("Enter row and col size of A%d: ", i);
        scanf("%d %d", &r, &c);
        if (r != p[i - 1]) {
            printf("Error: Matrix dimensions incompatible for multiplication!\n");
            return 0;
        }
        p[i] = c;
    }

    int m[10][10] = {0};
    int s[10][10] = {0};
    int i, j, k, L, q;
    for (L = 2; L <= n; L++) {
        for (i = 1; i <= n - L + 1; i++) {
            j = i + L - 1;
            m[i][j] = INT_MAX;
            for (k = i; k <= j - 1; k++) {
                q = m[i][k] + m[k + 1][j] + p[i - 1] * p[k] * p[j];
                if (q < m[i][j]) {
                    m[i][j] = q;
                    s[i][j] = k;
                }
            }
        }
    }
    printf("\nM Table:\n");
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n; j++) {
            if (i > j)
                printf("0\t");
            else
                printf("%d\t", m[i][j]);
        }
        printf("\n");
    }
    printf("\nS Table:\n");
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n; j++) {
            if (i >= j)
                printf("0\t");
            else
                printf("%d\t", s[i][j]);
        }
        printf("\n");
    }
    printf("\nOptimal parenthesization: ");
    printOptimalParens(s, 1, n);
    printf("\n");

    printf("The optimal ordering of the given matrices requires %d scalar multiplications.\n", m[1][n]);

    return 0;
}
