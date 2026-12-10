#include<stdio.h>
#include<math.h>
void main(){
   int n=153,count=0,rem=0,res=0,temp=n;
   while(n!=0){
       count++;
       n=n/10;
   }
   n=temp;
   while(n!=0){
       rem=n%10;
       rem=round(pow(rem,count));
       printf("%d ",rem);
       res=res+rem;
       n=n/10;
   }
   if(res==temp){
       printf("\nit is armstrong num");
   }else{
       printf("\nit is not armstrong num");
   }
}