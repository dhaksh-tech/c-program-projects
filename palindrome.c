#include<stdio.h>
void main()
{
    int n,rem,rev=0,original;
    printf("Enter the number:");
    scanf("%d",&n);
    original=n;
    while(n!=0)
    {
        rem=n%10;
        rev=(rev*10)+rem;
        n=n/10;
    }
    printf("The reverse of the number is:%d \n",rev);
if(rev==original){
    printf("The number %d is a plaindrome",original);
}
else {
    printf("Not a plaindrome");
}
}