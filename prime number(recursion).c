#include<stdio.h>
#include<stdbool.h>
bool isprime(int n,int i){
    
    if(i==n){
        return 1;
    }
    if(n<=2){
        return 0;
    }
    if(n%i==0){
        return 0;
}
i++;
isprime(n,i);
}
void main()
{
    int n=9,i=2;
    printf("%d",isprime(n,i));
}