// wap to input n mumber abd sort them in ascending order
#include<stdio.h>
int main()
{
	 char name[30][50],temp[30];
	int i,j,n;
	printf("How many students?");
	scanf("%d",&n);
	// input section
	for(i=0;i<n;i++)
	{
		printf("enter the  name of student:");
		scanf("%s",&name[i]);
	}// processing section
	for(i=0;i<n-1;i++)
	
	{
		for(j=i+1;j<n;j++)
		{
			// swap the string
			if (name[i]>name[j])
			{
				temp=num[i];
				num[i]=num[j];
				num[j]=temp;
				
			}
			
		}
	}
	printf("\n number in ascending order are: ");
	for(i=0;i<n;i++)
	printf("\n %s",name[i]);
	return 0;
}
