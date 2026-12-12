#include<stdio.h>
void main()
{
    char ch;
    printf("Enter a character:");
    scanf("%c",&ch);
    int res=(int)ch;
    if(res>=65 && res<=90){
        res+=32;
        ch=(char)res;
        printf("%c",ch);
    }
    else if(res>=97 && res<=122){
        res-=32;
        ch=(char)res;
        printf("%c",ch);
    }
    else if(res==32){
        printf("%c",res);
    }
    else{
        printf("invalid");
    }
}