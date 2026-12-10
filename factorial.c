#include<stdio.h>
void main()
{
    int i,fact=1,n;
    printf("enter a number:");
    scanf("%d",&n);
    for(i=n;i>=1;i--){
        fact=fact*i;
    }
    printf("%d",fact);
}
        