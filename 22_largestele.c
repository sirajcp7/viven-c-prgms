#include<stdio.h>
void main(){
int arr[5]={3,5,1,6,2};
int max=arr[0];
for(int i=0;i<5;i++){
if(arr[i]>arr[i+1]){
max=arr[i];
}
}
printf("%d",max);
}
