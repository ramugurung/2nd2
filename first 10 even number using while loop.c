//wap to print first 10 even number using while loop.
#include<stdio.h>
int main()
{
	int count=1;
	int num=2;
	printf("first 10 even number:\n");
	while(count<=10)
	{
		printf("%d\n",num);
		num+=2;
		count++;
	}
	return 0;
	
}
