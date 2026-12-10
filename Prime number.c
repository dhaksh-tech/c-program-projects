#include<stdio.h>
#include<stdbool.h>
void main(){
int n,i;
printf("Enter the number:");
scanf("%d",&n);
bool flag=1;
for(i=2;i<n;i++){
    if(n%i==0){
        flag=0;
        break;
    }
}
if(flag){
    printf("Prime number");
}
else{
    printf("Not a prime number");
}
}