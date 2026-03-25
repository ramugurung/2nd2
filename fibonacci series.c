// wap to print the fibonacci series
#include<stdio.h>
int main()
{
	int i,n,a=0,b=1,c=1;
	printf("fibonacci series");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		printf("%d\n",c);
		c=a+b;
		a=b;
		b=c;
		
	}
	return 0;
}
