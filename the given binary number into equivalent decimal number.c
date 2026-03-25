// wap to convert the given binary number into equivalent decimal number.
#include<stdio.h>
int main()
{
	int d,n,p=0,sum=0;
	printf("enter the binary number:");
	scanf("%d",&n);
	while(n!=0)
	{
		 d=n%10;
		 sum=sum+pow(2,p)*d;
		  n=n/10;
		  p++;
	}
	 printf("the decimal number is %d",sum);
	 return 0;
}
