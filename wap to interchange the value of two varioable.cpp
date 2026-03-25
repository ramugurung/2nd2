// wap to interchange the value of two varioable
#include<stdio.h>
 int main()
{
    int a = 8, b = 7, temp;
    printf("Before swapping: a = %d, b = %d\n", a, b);
    
    // Correct swapping logic
    temp = a;
    a = b;
    b = temp;

    printf("After swapping: a = %d, b = %d\n", a, b);
    return 0;
}
