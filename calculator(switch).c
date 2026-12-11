#include<stdio.h>
void main(){
char choice;
int n1,n2;
float div;
printf("Enter 1st number:");
scanf("%d",&n1);
printf("Enter 2nd number:");
scanf("%d",&n2);
printf("1.Enter '+' for addition\n");
printf("1.Enter '-' for subtraction\n");
printf("1.Enter '*' for multiplication\n");
printf("1.Enter '/' for division\n");
printf("Enter your choice:");
scanf(" %c",&choice);
switch(choice){
    case '+':
    printf("Addition=%d",n1+n2);
    break;
     case '-':
    printf("Subtraction=%d",n1-n2);
    break;
     case '*':
    printf("Multiplication=%d",n1*n2);
    break;
     case '/':
     if(n2!=0){
     div=(float)n1/n2;
    printf("Division=%f",div);
     }
     else{
         printf("Invalid:Cannot divide by 0");
     }
    break;
    default:
    printf("Invalid choice");
}
}