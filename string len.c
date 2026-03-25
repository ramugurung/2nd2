// wap
#include<stdio.h>
#include<string.h> 

int main()
 {
 
 	char name[20]="entertainment";
 	char name_copy[20]="rajib";
 	printf(" enter the name of string is %s",strlen(name));
 	
 	strcpy(name_copy,name);
 	printf(" \nenter the name of another string is %s\n",name_copy);
 	
 	strcat(name_copy,name);
 	printf("\n  enter the value after strcat is %s",name_copy);
 	
 }
