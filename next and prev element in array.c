#include<stdio.h>
void main()
{
int n;
  printf("enter size of array:");
  scanf("%d",&n);
  getchar();
  char arr[n];
  printf("enter array elements:");
  for(int i=0;i<n;i++){
      scanf(" %c",&arr[i]);
  }
  char target;
  printf("enter target:");
  scanf(" %c",&target);
  int choice;
  printf("1.Enter 1 to print next element\n2.Enter 2 to print prev element\n");
  scanf("%d",&choice);
   int len=sizeof(arr)/sizeof(arr[0]);
   if(choice==1){
   for(int i=0;i<len;i++){
       if(arr[i]==target){
           printf("output:%c",arr[(i+1)%len]);
           return;
       }
   }
   }
   if(choice==2){
   for(int i=0;i<len;i++){
       if(arr[i]==target){
           printf("output:%c",arr[(i-1+len)%len]);
           return;
       }
   }
   }
   printf("output: %c",arr[0]);
}
