#include <stdio.h>
#include<unistd.h>
void main()
{
    int default_pass=123,user_pass,count=3;
    while(1)
    {
        printf("enter password:");
        scanf("%d",&user_pass);
        if(user_pass==default_pass)
        {
            printf("unlocked\n");
            return;
        }
        else
        {
            count--;
            if(count==0)
            {
                printf("ACCOUNT LOCKED\n");
                printf("WAIT FOR 3 SECS TO TRY AGAIN:\n");
                sleep(3);
                continue;
            }
            printf("Wrong pass %d attempt left: TRY AGAIN\n",count);
        }
    }
}    