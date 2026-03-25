#include <stdio.h>

void swap(int *x, int *y);

int main() {
    int a, b;
    
    printf("Enter the values of a and b: ");
    scanf("%d %d", &a, &b);
    
    printf("Before swap: a = %d, b = %d\n", a, b);
    
    // Call swap with addresses of a and b
    swap(&a, &b);
    
    printf("After swap: a = %d, b = %d\n", a, b);
    
    return 0;
}

void swap(int *x, int *y) {
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}
