                   // wap to convert decimal no into binary no & print the value.
#include<stdio.h>
int main()
{
	int n,i=0;
	int r[16];
	printf("enter a decimal number:");
	scanf("%d",&n);
	while(n>0)
	{
		r[i]=n%2;
		n=n/2;
		i++;
	}
	printf("the binary number is:");
	int j;
	for(j=i-1;j>=0;j--){
		printf("%d",r[j]);
	}
	printf("\n");
	return 0;
}
