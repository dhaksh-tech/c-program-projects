#include<stdio.h>
void main()
{
    int arr1[]={1,2,3,0,4,5,0,0,6};
    int len=sizeof(arr1)/sizeof(arr1[0]);
    int arr2[len];
    int j=0;
    for(int i=0;i<len;i++){
        if(arr1[i]!=0){
            arr2[j]=arr1[i];
            j++;
        }
    }
     while(j<len){
         arr2[j]=0;
         j++;
     }
     for(int i=0;i<len;i++){
         printf("%d ",arr2[i]);
     }
}
//input==123045006
//output==123456000