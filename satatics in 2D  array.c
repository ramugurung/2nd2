#include <stdio.h>

int main() {
    int rows = 2, cols = 2; // 2D array with 2 rows and 5 columns
    int numbers[2][5];
    int i,k, j, min, max, sum = 0, mode = 0, maxCount = 0;
    float average;

    // Input data from the user
    printf("Enter 10 numbers (2 rows and 5 columns):\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &numbers[i][j]);
        }
    }

    // Initialize min and max with the first element
    min = numbers[0][0];
    max = numbers[0][0];

    // Calculate statistics
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            int current = numbers[i][j];
            if (current < min) {
                min = current;
            }
            if (current > max) {
                max = current;
            }
            sum += current;
        }
    }

    average = (float)sum / (rows * cols);

    // Calculate the mode
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            int count = 0;
            for (int k = 0; k < rows; k++) {
                for (int l = 0; l < cols; l++) {
                    if (numbers[i][j] == numbers[k][l]) {
                        count++;
                    }
                }
            }
            if (count > maxCount) {
                maxCount = count;
                mode = numbers[i][j];
            }
        }
    }

    // Display the 2D array
    printf("\nThe entered 2D array is:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("%d ", numbers[i][j]);
        }
        printf("\n");
    }

    // Display results
    printf("\nStatistics:\n");
    printf("Minimum: %d\n", min);
    printf("Maximum: %d\n", max);
    printf("Sum: %d\n", sum);
    printf("Average: %.2f\n", average);

    if (maxCount > 1) {
        printf("Mode: %d (appears %d times)\n", mode, maxCount);
    } else {
        printf("No mode found (all numbers appear only once)\n");
    }

    return 0;
}
