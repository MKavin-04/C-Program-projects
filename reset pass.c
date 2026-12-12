#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#define OTP_EXPIRY 60
void pass_reset(){
    printf("enter phone number :\n");
    long ph_no;
    scanf("%d",&ph_no);
    srand(time(0));
    time_t generated_time = time(NULL);
    int otp=1000+rand()%9000;
    int user_otp;
    printf("otp has been sent to phone number \n");
    printf("%d is the otp\n",otp);
    printf("enter the otp\n");
    scanf("%d",&user_otp);
    if(user_otp==otp){
        printf("enter new pass \n");
        int user_pass;
        scanf("%d",&user_pass);
        printf("pass reset successfully\n");
        return ;
    }else{
        printf("wrong otp\n");
        pass_reset();
    }
}
void main(){
    pass_reset();
}