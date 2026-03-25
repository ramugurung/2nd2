// wap  to input the name and age of 5 students and sort them in descending order on the basic of age
#include<stdio.h>
int main()
{
	struct student
	{
		char name[30];
		int age;
	}st[5],tmp;//create an array of 5 structur
	int i,j;
	// input section
	for(i=0;i<5;i++)
	{
		printf("enter the name and age of student:");
		scanf("%s %d",&st[i].name,&st[i].age);
	}
	//processing section
	for(i=0;i<4;i++)
	{
		for(j=i+1;j<5;j++)
		{
			if(st[i].age<st[j].age)
			{
				// swap the whole structure
				tmp=st[i];
				st[i]=st[j];
				st[j]=tmp;
				
			}
		}
	}
	//output section
	printf("Record in descending order by age\n");
	printf("name\t age\n");
	for(i=0;i<5;i++)
	{
		printf("%s\t %d\n",st[i].name,st[i].age);
	
	}
	return 0;
}
