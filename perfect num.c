#include<stdio.h>
void main(){
    int n,i,sum=0;
     printf("enter number ");
     scanf("%d",&n);
     for(i=1;i<n;i++){
         if(n%i==0){
             sum=sum+i;
         }
         }if(sum==n){
          printf("it is perfect number");
           }else{
         printf("not a perfect number");
         return ;
     }

}

