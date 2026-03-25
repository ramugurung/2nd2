/// 
#include<stdio.h>
int factorial(int);
int main()
 {
 	int n, a;
 	printf("enter the number :\n");
 	scanf("%d",&n);
 	
 	
 	a=factorial(n);
 	printf("factorial of %d  is %d",n,a);
 	return 0;
 }
 int factorial(int n)
 {
 
 if(n<=1)
  return 1;

 else
 return (n*factorial(n-1));
}
