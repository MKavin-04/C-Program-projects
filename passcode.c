#include <stdio.h>
void main()
{
   int default_pass=123,user_pass=0,count=3;
   while(1){
       printf("\nenter passcode ");
       scanf("%d",&user_pass);
       if(user_pass==default_pass){
           printf("unlocked\n");
           return;
       } else {
            count--;

            printf("\nIncorrect Username or Password!");

            if (count == 2)
            {
                printf("\nWarning: Incorrect login detected!");
            }
            else if (count == 1)
            {
                printf("\nALERT: Suspicious login activity detected!");
                printf("\nSomeone may be trying to access your account.");
            }
            else if (count == 0)
            {
                printf("\n\nSECURITY ALERT!");
                printf("\nMaximum login attempts reached.");
                printf("\nYour account has been BLOCKED.");
                printf("\nContact the administrator.\n");
            }
            else{
            
                 printf("\nAttempts remaining: 0");
                return;
            }
        }
    }
       }