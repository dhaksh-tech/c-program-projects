#include<stdio.h>
void main()
{
    int n;
    printf("Enter the maximum seats for registration:");
    scanf("%d",&n);
    int arr[n],count=0;
    printf("Enter your roll number to register(Enter 0 to stop):");
    for(int i=0;i<n;i++){
        int temp;
        scanf("%d", &temp);
        if(temp == 0){     // Stop early if 0 is entered
            break;
        }
        arr[count] = temp;
        count++;
    }
    printf("Enter your roll number to check registration:");
    int target,flag=0;
    scanf("%d",&target);
    flag=0;
    for(int i=0;i<n;i++){
        if(arr[i]==target){
            flag=1;
            break;
        }
    }
    if(flag==1){
        printf("This roll number has been registered!!");
    }
    else{
        printf("This roll number has not been registered\n");
        printf("Enter 1 to register:\n");
        printf("Enter 2 to exit:\n");
        int choice;
        scanf("%d",&choice);
        if(choice==1){
        if(count<n){
            arr[count]=target;
            count++;
            printf("Registered Successfully!!");
        }
        else{
            printf("Registration full!!");
        }
        }
        else{
            printf("Exited\n");
        }
    }
   }
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
