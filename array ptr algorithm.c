#include<stdio.h>
#include<stdlib.h>
void main()
{
    
    int *ptr=malloc(4);
    for(int i=1;i<4;i++){
        printf("%p\n",ptr);
        ptr++;
    }
   char arr[]={'a','b','c'};
   char *ptr1=arr;
   for(int i=0;i<3;i++){
       printf("%p ",ptr1);
       ptr1++;
   }
}