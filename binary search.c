#include<stdio.h>
int main()
{
    int arr[]={10,11,12,13,15,60};
    int size=sizeof(arr)/sizeof(arr[0]);
    int left=0,right=size-1,target=60,flag=0,index=-1;
    while(left<=right){
        if(arr[left]==target){
            index=left;
            flag=1;
            break;
    }
    else if(arr[right]==target){
            index=right;
            flag=1;
            break;
        
    }
     left++;
    right--;
    }
    if(flag==1){
        printf("target element found at index = %d",index);
    }
    else{
        printf("Element not found");
    }
    return 0;
    }
    
