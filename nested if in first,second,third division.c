// nested if in first,second,third division
#include<stdio.h>
int main()
{
	float marks;
	printf("enter a marks:");
	scanf("%f",&marks);
	if (marks>=50){
		
		if(marks>=80)
	{
		printf("your marks is distination");
	}
	else if(marks>=70)
	{
	 printf("your marks is first division:");
	}
	else if(marks>=60)
	{
		printf("your marks is second division:");
	}
	else if(marks>=50)
	{
		printf("your marks is third division:");
	}
	}
	else
     {
     	printf("failed");
	 }
	 return 0;

}
