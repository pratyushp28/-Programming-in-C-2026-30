#include <stdio.h>
int main() {
    int m, n;
    printf("Enter no of rows, columns: ");
    scanf("%d %d", &m, &n);

    int mat[m][n];

    printf("Enter elements of matrix:\n");
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (scanf("%d", &mat[i][j]) != 1) {
                return 0;
            }
        }
    }
    if (m != n) {
        printf("Matrix must be square matrix\n");
        return 0;
    }
    int ltri = 1;

    for (int i = 0; i < m; i++) {
        for (int j = i + 1; j < n; j++) {
            if (mat[i][j] != 0) {
                ltri = 0;
                break;
            }
        }
    }
    if (ltri == 1) {
        printf("Lower triangular matrix\n");
    }
    else {
        printf("Not a lower triangular matrix\n");
    }
    return 0;
}
