#include<stdio.h>
#include<stdlib.h>
#include<time.h>
void pass_reset()
{
    long actual_ph_no;
    actual_ph_no=8825413350;
    printf("Enter Your Mobile Number:");
    long ph_no;
    scanf("%ld",&ph_no);
    if(actual_ph_no==ph_no)
    {
      printf("Mobile number verified!\n");
      int otp=rand();
    srand(time(0));
    otp=10000+rand()%9000;
    printf("Your OTP is : %d\n",otp);
    int user_otp;
    while(1)
    {
        printf("Enter the OTP:");
        scanf("%d",&user_otp);
    if(user_otp==otp)
    {
        printf("OTP verified successfully!\n");
        int user_pass,pass2;
        while(1){
        printf("Enter the new password : ");
        scanf("%d",&user_pass);
        printf("Enter the new password again : ");
        scanf("%d",&pass2);
        if(user_pass==pass2){
        printf("Password Reset Successfully!!\n");
        break;
        }
        else{
            printf("Password Mismatch\n");
        }
        }
        break;
    }
    else{
        printf("OTP incorrect\n");
        }
    }
    }
    else{
        printf("Mobile number incorrect\n");
        pass_reset();
    }
    }
void main()
{
    pass_reset();
}