#include<stdio.h>
void main()
{
    FILE *ptr;
    ptr=fopen("main.c","r");
    if(ptr==NULL){
        printf("Error!");
    }
    char ch;
    while(fscanf(ptr,"%c",&ch)==1){
        printf("%c",ch);
    }
    fclose(ptr);
}