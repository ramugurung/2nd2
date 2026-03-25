 b  // pass marks and full marks for each subject are 35 and 100 respectively
#include<stdio.h>
void main()
{
	int eng,nep,comp,acc,eco,total;
	float per;
	printf("enter the marks of english:");
	scanf("%d",&eng);
	printf("enter the marks of nepali:");
    scanf("%d",&nep);
    printf("enter the marks of computer:");
	scanf("%d",&comp);
	printf("enter the marks of account");
    scanf("%d",&acc);
    printf("enter the marks of economics");
    scanf("%d",&eco);
    total=eng+nep+comp+acc+eco;
    per=total/5;
    printf("\n Total obtained marks=%d\n percentage=%f",total,per);
    if(eng>=35&& nep>=35&& comp>=35 && acc>=35&& eco>=35)
    {
    	if(per>=75)
    	   printf("\n Distinction");
    	else if(per>=60)
    	  printf("\n first division");
    	  else if(per>=45)
    	  printf("\n second dision");
    	else
    	printf("\n Third Division");	   
	}
	  else
	  printf("\n you are failed. so division cannot be awarded: ");
}
