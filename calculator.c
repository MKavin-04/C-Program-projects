#include <stdio.h>

void main(){
   float n1,n2;
   printf("enter two numbers:");
   scanf("%f %f",&n1,&n2);
   printf("press 1 for addition and 2 for subtraction:");
   int choice;
   scanf("%d",&choice);
   if(choice==1){
       int res=n1+n2;
       printf("%d",res);
   }else if(choice==2){
       int res=n1-n2;
       printf("%d",res);
       }else{
           printf("invalid");
       }
    }