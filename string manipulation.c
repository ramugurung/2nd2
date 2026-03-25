//
#include<stdio.h>
void string_manipulation(char str[]);

int main(){
	char name[20]="niraj kumar gupta";
	printf("enter the firdt name is %s\n",name);
	printf("enter thr name\n");
	fgets(name,sizeof(name),stdin);
	printf("the first name is %s\n",name);
	string_manipulation(name);
	return 0;
}
 void string_manipulation(char str[]){
 	printf("the string passed to function is %s", str);
 }
