
#include<stdio.h>
#include<string.h>

int main()
{
    int user_pass, default_pass=8080;
    int count=3, name_count=3;

    char default_name[20]="Dhaksh";
    char user_name[20];

    while(name_count>0)
    {
        printf("\nEnter the username: ");
        scanf("%19s",user_name);

        if(strcmp(user_name,default_name)==0)
        {
            while(count>0)
            {
                printf("Enter the password: ");
                scanf("%d",&user_pass);

                if(user_pass==default_pass)
                {
                    printf("System unlocked!\n");
                    return 0;
                }
                else
                {
                    count--;

                    if(count==0)
                    {
                        printf("System blocked!\n");
                        return 0;
                    }
                    else
                    {
                        printf("Wrong password! %d attempts left.\n",count);
                    }
                }
            }
        }
        else
        {
            name_count--;

            if(name_count==0)
            {
                printf("Invalid username!System blocked\n");
                return 0;
            }
            else
            {
                printf("Wrong username! %d attempts left\n",name_count);
            }
        }
    }

    return 0;
}
