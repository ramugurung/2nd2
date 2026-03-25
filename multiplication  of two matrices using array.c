#include<stdio.h>

int main() {
    int i, j, k, rows1, cols1, rows2, cols2;

    // Input dimensions of matrices
    printf("Enter the rows and columns of the first matrix: ");
    scanf("%d %d", &rows1, &cols1);

    printf("Enter the rows and columns of the second matrix: ");
    scanf("%d %d", &rows2, &cols2);

    // Check if multiplication is possible
    if (cols1 != rows2) {
        printf("Matrix multiplication is not possible. Columns of the first matrix must equal rows of the second matrix.\n");
        return 1; // Exit if dimensions are incompatible
    }

    // Define matrices and result matrix
    int matrix1[rows1][cols1], matrix2[rows2][cols2], multiply[rows1][cols2];

    // Input elements for the first matrix
    printf("\nEnter the elements of the first matrix:\n");
    for (i = 0; i < rows1; i++) {
        for (j = 0; j < cols1; j++) {
            printf("matrix1[%d][%d]: ", i, j);
            scanf("%d", &matrix1[i][j]); // Fix: Use i, j for element positions
        }
    }

    // Input elements for the second matrix
    printf("\nEnter the elements of the second matrix:\n");
    for (i = 0; i < rows2; i++) {
        for (j = 0; j < cols2; j++) {
            printf("matrix2[%d][%d]: ", i, j);
            scanf("%d", &matrix2[i][j]); // Fix: Use i, j for element positions
        }
    }

    // Initialize result matrix to 0
    for (i = 0; i < rows1; i++) {
        for (j = 0; j < cols2; j++) {
            multiply[i][j] = 0;
        }
    }

    // Perform matrix multiplication
    for (i = 0; i < rows1; i++) {
        for (j = 0; j < cols2; j++) {
            for (k = 0; k < cols1; k++) {
                multiply[i][j] += matrix1[i][k] * matrix2[k][j];
            }
        }
    }

    // Display the resultant matrix
    printf("\nResultant matrix:\n");
    for (i = 0; i < rows1; i++) {
        for (j = 0; j < cols2; j++) {
            printf("%d ", multiply[i][j]); // Fix: Correct spelling and print in row format
        }
        printf("\n");
    }

    return 0;
}

