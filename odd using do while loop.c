//to print odd using do while loop
#include<stdio.h>
int main()
{
	int num=1;
	int count=1;
	printf("enter first 10 number: ");
	do{
		printf("%d\n",num);
		num+=2;
		count++;
	}
	while(count<=10);
	return 0;
}
