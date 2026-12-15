#include<stdio.h>
void main()
{
    int res=0;
    int arr[3][3]={{1,2,3},{4,5,6},{7,8,9}};
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if(i==j){
                res=res+arr[i][j];
            }
        }
    }
    printf("%d",res);
}