#include<stdio.h>
#include<math.h>
void main()
{
    int n1,n2,res,user_pass;
    int pass=123;
    char choice;
    printf("Enter the password:");
    scanf("%d",&user_pass);
    if(user_pass==pass){
    printf("Enter 2 numbers:");
    scanf("%d %d",&n1,&n2);
    printf("1.Press '+' for addition");
     printf("\n2.Press '-' for subtraction");
      printf("\n3.Press '*' for multiplication");
       printf("\n4.Press '/' for division");
       printf("\nEnter your choice:");
       scanf(" %c",&choice);
       if(choice=='+'){
          printf("Addition of %d and %d is = %d",n1,n2,res=n1+n2);
       }
       else if(choice=='-'){
          printf("Subtraction of %d and %d is = %d",n1,n2,res=n1-n2);
       }
       else if(choice=='*'){
          printf("Multiplication of %d and %d is = %d",n1,n2,res=n1*n2);
       }
       else if(choice=='/'){
          printf("Division of %d and %d is = %d",n1,n2,res=n1/n2);
       }
       else{
           printf("invalid");
       }
    }
    else{
        printf("Password incorrect");
    }
}
