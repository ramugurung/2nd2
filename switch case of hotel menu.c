/// switch case of restaurant memu
#include<stdio.h>
int main()
{
char choice;
 printf("welcome to our resturant:");
 printf("\n menu:\n");
 printf("1.pizza\n");
 printf("2.mo:mo\n");
 printf("3.burger\n");
 printf("4.pasta\n");
 printf("5.salad\n");	
 printf("stop ordering\n");
 printf("please select a menu item (1-5)");
 scanf("%c",&choice);
 
  switch (choice){
  	case 'p':
  		printf("you have ordered pizza.\n");
  		break;
    case 'm':
    		printf("you have ordered mo:mo.\n");
  		break;
  		case 'b':
    		printf("you have ordered burger\n");
  		break;
  		case'pi':
    		printf("you have ordered pasta\n");
  		break;
  			case's':
    		printf("you have ordered salad\n");
  		break;
  		default :
  			
    		printf("invalid option\n");
  		break;
  }
  return 0;
}	

