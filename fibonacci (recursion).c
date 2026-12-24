#include<stdio.h>
void fib(int n,int i,int n1,int n2,int n3){
    if(i==n-2){
        return;
    }
    if(i==0){
        printf("%d %d ",n1,n2);
    }
    n3=n1+n2;
    printf("%d ",n3);
    n1=n2;n2=n3;
    i++;
    fib(n,i,n1,n2,n3);
}
void main()
{
    int n;
    scanf("%d",&n);
    int i=0,n1=0,n2=1,n3=0;
    fib(n,i,n1,n2,n3);
}