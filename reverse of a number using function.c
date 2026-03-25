//WAP  to print reverse of a number using function
#include<stdio.h>
void main()
{
	int n,rev;
	printf("enter the  number:");
	scanf("%d",&n);
	printf("the reversed number is %d",rev);
	
}
int rev(int n)
{
	int s=0,d;
	while(n!=0)
	{
		d=n%10;
		s=s*10+d;
		n=n/10;
	}
	return(s);
}
