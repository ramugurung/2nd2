// wap to sort 3*3 array
#include <stdio.h>
int main() {
    int array1[3][3], array2[3][3];
    int i, j;

    // Input for the first 3x3 array
    printf("Enter elements for the first 3x3 array:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("Enter element [%d][%d]: ", i + 1, j + 1);
            scanf("%d", &array1[i][j]);
        }
    }

    // Input for the second 3x3 array
    printf("\nEnter elements for the second 3x3 array:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("Enter element [%d][%d]: ", i + 1, j + 1);
            scanf("%d", &array2[i][j]);
        }
    }

    // Display the first array
    printf("\nFirst 3x3 Array:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%d ", array1[i][j]);
        }
        printf("\n");
    }

    // Display the second array
    printf("\nSecond 3x3 Array:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%d ", array2[i][j]);
        }
        printf("\n");
    }

    return 0;
}
