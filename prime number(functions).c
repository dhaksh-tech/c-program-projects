#include<stdio.h>
#include<stdbool.h>
bool isprime(int n){
    bool flag=1;
    if(n<=1){
        return 0;
    }
for(int i=2;i<n;i++){
    if(n%i==0){
        flag=0;
        return flag;
    }
}
        return flag;
}
    void main(){
        int n=7;
        printf("%d",isprime(n));    
    }