#include<stdio.h>
#include<math.h>
void main()
{
    int n,res=0,rem,count=0;
    printf("Enter a number:");
    scanf("%d",&n);
    int temp=n;
    while(n!=0){
        count++;
         n=n/10;
    }
    n=temp;
    while(n!=0){
        rem=n%10;
        res=res+pow(rem,count);
        n=n/10;
    }
    if(res==temp){
        printf("Amstrong number");
    }
    else{
        printf("Not an amstrong number");
    }
}