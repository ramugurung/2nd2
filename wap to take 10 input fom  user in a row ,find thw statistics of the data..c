#include <stdio.h>

int main() {
    int numbers[10];
    int i, j, min, max, sum = 0, mode = 0, maxCount = 0;
    float average;

    printf("Enter 10 numbers separated by spaces: ");
    for (i = 0; i < 10; i++) {
        scanf("%d", &numbers[i]);
    }

    // Initialize min and max with the first number
    min = numbers[0];
    max = numbers[0];

    // Calculate statistics
    for (i = 0; i < 10; i++) {
        if (numbers[i] < min) {
            min = numbers[i];
        }
        if (numbers[i] > max) {
            max = numbers[i];
        }
        sum += numbers[i];
    }

    average = (float)sum / 10;

    // Calculate the mode
    for (i = 0; i < 10; i++) {
        int count = 0; // Reset count for each number
        for (j = 0; j < 10; j++) {
            if (numbers[i] == numbers[j]) {
                count++;
            }
        }
        if (count > maxCount) {
            maxCount = count;
            mode = numbers[i];
        }
    }

    // Display results
    printf("\nResults:\n");
    printf("Minimum: %d\n", min);
    printf("Maximum: %d\n", max);
    printf("Sum: %d\n", sum);
    printf("Average: %.2f\n", average);

    // Check if a mode exists
    if (maxCount > 1) {
        printf("Mode: %d (appears %d times)\n", mode, maxCount);
    } else {
        printf("No mode found (all numbers appear only once)\n");
    }

    return 0;
}
