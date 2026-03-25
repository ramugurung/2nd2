#include<stdio.h>
struct student
	 {
       char name[30];
	    int roll;
	    int percent;
	}s1,s2;
int main()
{ 
int x;
printf(" enter the  variable:");
scanf("%d",&x);
printf("enter the name:");
//scanf("%s",&s1.name);
fgets(s1.name,sizeof(s1.name),stdin);
printf("%s",s1.name);
return 0;


	 
		 
}
