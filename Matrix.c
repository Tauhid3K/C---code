#include <stdio.h>

int main() {
    int i, j;
    int arr1[10][10], arr2[10][10];
    int r, c;

    // Read the number of rows and columns
    printf("Enter the number of rows and columns: ");
    scanf("%d %d", &r, &c);

    // Read elements of the first matrix
    printf("Enter elements of the first matrix:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            printf("Element[%d][%d]: ", i, j);
            scanf("%d", &arr1[i][j]);
        }
    }

    // Print the original matrix
    printf("Original Matrix:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            printf("%d ", arr1[i][j]);
        }
        printf("\n");
    }

    // Compute the transpose of the matrix
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            arr2[i][j] = arr1[j][i];
        }
    }

    // Print the transposed matrix
    printf("Transposed Matrix:\n");
    for (i = 0; i < c; i++) {
        for (j = 0; j < r; j++) {
                arr2[j][i] = arr1[i][j];
            printf("%d ", arr2[i][j]);
        }
        printf("\n");
    }

    return 0;
}
