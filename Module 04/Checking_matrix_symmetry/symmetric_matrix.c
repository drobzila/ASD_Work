#include <stdio.h>
#include <math.h>

#define MAX 20
#define EPS 1e-9

int main(void) {
    double matrix[MAX][MAX];
    int n, i, j, k, l;
    int symmetric = 1;
    int already_displayed;

    do {
        printf("Enter the order of the square matrix (1..%d): ", MAX);
        if (scanf("%d", &n) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
        if (n < 1 || n > MAX) {
            printf("The order must be between 1 and %d.\n", MAX);
        }
    } while (n < 1 || n > MAX);

    printf("Enter the matrix elements:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("A[%d][%d] = ", i + 1, j + 1);
            if (scanf("%lf", &matrix[i][j]) != 1) {
                printf("Invalid matrix element.\n");
                return 1;
            }
        }
    }

    /* A square matrix is symmetric when A[i][j] equals A[j][i]. */
    for (i = 0; i < n && symmetric; i++) {
        for (j = i + 1; j < n; j++) {
            if (fabs(matrix[i][j] - matrix[j][i]) > EPS) {
                symmetric = 0;
                break;
            }
        }
    }

    if (!symmetric) {
        printf("\nThe matrix is NOT symmetric.\n");
        return 0;
    }

    printf("\nThe matrix is symmetric.\n");
    printf("Distinct values and their positions (row, column):\n");

    /*
     * Process each value only at its first occurrence.
     * Then print every position containing that value.
     */
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            already_displayed = 0;

            for (k = 0; k <= i && !already_displayed; k++) {
                int limit = (k == i) ? j : n;

                for (l = 0; l < limit; l++) {
                    if (fabs(matrix[i][j] - matrix[k][l]) <= EPS) {
                        already_displayed = 1;
                        break;
                    }
                }
            }

            if (!already_displayed) {
                printf("\nValue: %.10g\nPositions: ", matrix[i][j]);

                for (k = 0; k < n; k++) {
                    for (l = 0; l < n; l++) {
                        if (fabs(matrix[i][j] - matrix[k][l]) <= EPS) {
                            printf("(%d, %d) ", k + 1, l + 1);
                        }
                    }
                }
                printf("\n");
            }
        }
    }

    return 0;
}
