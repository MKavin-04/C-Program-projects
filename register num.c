#include<stdio.h>
int main(){
    int n;
    printf("enter student count:");
    scanf("%d",&n);
    int arr[n];
    printf("enter register number:");
    for(int i=0;i<n;i++){
    scanf("%d",&arr[i]);
}
printf("enter roll number to search:");
int target,flag=0;
scanf("%d",&target);
for( int i=0;i<n;i++){
    if(target==arr[i]){
        flag=1;
        break;
    }
}
if(flag==1){
    printf("roll number alraedy registered");
}else{
    printf("not registered");
}}