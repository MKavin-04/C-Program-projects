#include<stdio.h>

#include<stdbool.h>
void main(){
    int arr[]={1,2,3,4,5,6,7};
    int len=sizeof(arr)/sizeof(arr[0]);
    int f=7,left=0,right=len-1,mid=0,flag=0;
    while(left<=right){
        mid=(left+right)/2;
        
    if(f==arr[mid]){
        flag=1;
        break;
    }
    if(f<arr[mid]){
        right=mid-1;
    }else{
        left=mid+1;
    }
   
}
 if(f=mid){
        printf("yes");
    }else{
        printf("no");
    }
}