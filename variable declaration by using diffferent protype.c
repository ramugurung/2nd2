//function declaration
#include<stdio.h>
void calculate()// function prototype
 {
    int sum = a+b;
    int diff = a-b;
    int mult = a*b;

    printf("The sum of a and b is: %d\n", sum);
    printf("The difference of a and b is: %d\n", diff);
    printf("The product of a and b is: %d\n", mult);
}

int main() {
    int a,b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    // Call the function to perform calculations
    calculate(a, b);

    return 0;
}
